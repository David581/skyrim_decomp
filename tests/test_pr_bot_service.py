"""Service configuration, portable unit definitions, and deploy sampling with fakes."""
import json
from pathlib import Path
import plistlib
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import Mock, patch
import xml.etree.ElementTree as ET

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import pr_bot
import pr_bot_service as service


class ServiceTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.path = self.root / 'service.toml'

    def config(self, platform='win32'):
        service.init(self.path, root=self.root, platform=platform)
        self.path.write_text(self.path.read_text().replace('login = ""', 'login = "maintainer"')
                             .replace('target_image = ""', 'target_image = "target.exe"'))
        return service.load_config(self.path)

    def test_init_writes_private_platform_config_without_overwriting(self):
        for platform in ('win32', 'linux', 'darwin'):
            with self.subTest(platform=platform):
                path = self.root / platform / 'service.toml'
                service.init(path, root=self.root, platform=platform)
                with self.assertRaisesRegex(ValueError, 'already exists'):
                    service.init(path, root=self.root, platform=platform)
                raw = json.loads(path.with_name('service-runners.json').read_text())
                self.assertEqual(raw['confirm'], ['local', 'ci'])
                self.assertEqual(raw['hosts']['local']['loader'], 'native' if platform == 'win32' else 'wine')
                self.assertEqual('wineprefix' in raw['hosts']['local'], platform != 'win32')
                self.assertEqual('wine_bin' in raw['hosts']['local'], platform == 'darwin')
                self.assertEqual(raw['hosts']['ci']['backend'], 'ci-hash')

    def test_configuration_rejects_invalid_limits_and_shared_auto_deploy_checkout(self):
        self.config()
        text = self.path.read_text()
        for changed, expected in ((text.replace('dry_run_sample = 10', 'dry_run_sample = 0'), 'positive'),
                                  (text.replace('auto_deploy = false', 'auto_deploy = true'), 'separate')):
            self.path.write_text(changed)
            with self.assertRaisesRegex(ValueError, expected):
                service.load_config(self.path)

    def mock_git(self, user='maintainer'):
        def run(argv, **kwargs):
            if argv[1:3] == ['auth', 'token']:
                self.assertNotIn('GH_TOKEN', kwargs['env'])
                self.assertEqual(argv[-1], 'maintainer')
                return subprocess.CompletedProcess(argv, 0, 'synthetic-token\n', '')
            if argv[1:3] == ['api', 'user']:
                self.assertEqual(kwargs['env']['GH_TOKEN'], 'synthetic-token')
                return subprocess.CompletedProcess(argv, 0, user + '\n', '')
            self.assertEqual(argv[-1], '/?')
            return subprocess.CompletedProcess(argv, 0)
        return Mock(side_effect=run)

    def test_identity_refusal_sleeps_and_never_starts_a_worker(self):
        config = self.config()
        sleep, replace = Mock(), Mock()
        with patch.object(service, 'start_command') as start:
            self.assertEqual(service.run_service(config, 'win32', sleep, self.mock_git('other'), replace), 1)
        sleep.assert_called_once_with(30)
        start.assert_not_called()
        replace.assert_not_called()

    def test_windows_checks_runnable_compiler_without_wine(self):
        config = self.config()
        runner = self.mock_git()
        which = lambda exe, **kwargs: exe if exe in ('git', 'codex') else None
        found = service.check(config, 'win32', runner, which)
        self.assertIn('target_image is missing', found)
        self.assertTrue(any('cl.exe' in p for p in found))
        self.assertFalse(any('Wine' in p for p in found))
        for path in (self.root / '.git', self.root / 'tools/pr_bot.py', config.image, config.table,
                     self.root / '.local/config/export_pack.json',
                     self.root / '.local/contrib/msvc/VC/Tools/MSVC/fake/bin/Hostx64/x64/cl.exe'):
            path.parent.mkdir(parents=True, exist_ok=True)
            path.touch()
        (self.root / '.local/contrib/msvc/Windows Kits/10/Include').mkdir(parents=True)
        self.assertEqual(service.check(config, 'win32', runner, which), [])
        self.assertEqual(runner.call_args.args[0][-1], '/?')

    def test_linux_and_mac_checks_require_wine(self):
        for platform in ('linux', 'darwin'):
            with self.subTest(platform=platform):
                self.path = self.root / platform / 'service.toml'
                config = self.config(platform)
                issues = service.check(config, platform, self.mock_git(), lambda exe, **kwargs: None)
                self.assertTrue(any('Wine is missing' in item for item in issues))
                self.assertTrue(any('reviewer CLI' in item for item in issues))

    def test_service_definitions_preserve_arguments_and_restart(self):
        args = ['python', 'path with a space/service.py', '--config', 'private config.toml', 'run']
        mac = plistlib.loads(service.service_definition('darwin', 'fake-service', args))
        self.assertEqual(mac['ProgramArguments'], args)
        self.assertTrue(mac['KeepAlive'])
        self.assertEqual(mac['ThrottleInterval'], 30)
        linux = service.service_definition('linux', 'fake-service', args + ['%i/$TEST']).decode()
        self.assertIn('"path with a space/service.py"', linux)
        self.assertIn('"%%i/$$TEST"', linux)
        self.assertIn('Restart=always\nRestartSec=30s', linux)
        xml = ET.fromstring(service.service_definition('win32', 'fake-service', args, r'DOMAIN\operator'))
        self.assertEqual(xml.findtext('.//{*}LogonType'), 'InteractiveToken')
        self.assertEqual(xml.findtext('.//{*}LogonTrigger/{*}UserId'), r'DOMAIN\operator')
        self.assertEqual(xml.findtext('.//{*}RestartOnFailure/{*}Interval'), 'PT1M')
        self.assertIn('"private config.toml"', xml.findtext('.//{*}Arguments'))

    def test_stop_disables_windows_task_and_ends_it_using_current_config(self):
        config = self.config()
        unit = self.root / 'task.xml'
        unit.touch()
        query = ['status']
        with patch.object(service, 'service_status', side_effect=[(True, True), (True, False)]), \
                patch.object(subprocess, 'run') as run:
            service.set_running(config, unit, query, False, 'win32')
        self.assertEqual([call.args[0] for call in run.call_args_list],
                         [['schtasks.exe', '/change', '/tn', config.name, '/disable'],
                          ['schtasks.exe', '/end', '/tn', config.name]])
        self.assertTrue(unit.is_file())
        self.assertTrue(config.path.is_file())

    def test_start_reenables_a_stopped_linux_unit(self):
        config = self.config('linux')
        unit = self.root / 'test.service'
        unit.touch()
        with patch.object(service, 'service_status', return_value=(True, False)), \
                patch.object(subprocess, 'run') as run:
            service.set_running(config, unit, ['status'], True, 'linux')
        run.assert_called_once_with(['systemctl', '--user', 'enable', '--now', 'test.service'],
                                    check=True, timeout=30)


class SampleTests(unittest.TestCase):
    def test_recent_sample_and_all_current_saved_errors_across_pages(self):
        class Bot:
            maintainers = {'maintainer'}

            def gh_json(self, *args):
                if args[0] == 'api':
                    self.path = args[-1]
                    return [[row(n) for n in range(115, 15, -1)], [row(n) for n in range(15, 0, -1)]]
                n = int(args[2])
                seen.append(n)
                return dict(state='OPEN', mergeable='MERGEABLE', headRefOid=sha(n))

        def row(n):
            return dict(number=n, head={'sha': sha(n)}, base={'ref': 'main'}, user={'login': 'author'})

        def sha(n):
            return f'{n:012x}' + '0' * 28

        seen = []
        bot = Bot()
        with tempfile.TemporaryDirectory() as path:
            directory = Path(path)
            for n, head in ((2, 2), (4, 4), (3, 1000)):
                (directory / f'pr{n}-{sha(head)[:12]}.json').write_text(json.dumps({'blocked': 'bot-error'}))
            prs = pr_bot.dry_run_sample(bot, directory, 10)
        self.assertIn('sort=updated&direction=desc', bot.path)
        self.assertEqual(seen, list(range(115, 105, -1)) + [4, 2])
        self.assertEqual([pr['number'] for pr in prs], seen)


if __name__ == '__main__':
    unittest.main()
