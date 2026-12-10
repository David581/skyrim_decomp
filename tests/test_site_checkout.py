"""require_site: skip in a sparse checkout, fail in CI, pass when site/ exists."""
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tests'))
from site_checkout import ROOT, require_site  # noqa: E402


class RequireSite(unittest.TestCase):
    def test_a_checkout_with_site_passes(self):
        with tempfile.TemporaryDirectory() as tmp:
            (Path(tmp) / 'site').mkdir()
            for env in ({}, {'CI': 'true'}):
                self.assertIsNone(require_site(tmp, env))

    def test_a_sparse_checkout_skips_with_the_reason(self):
        with tempfile.TemporaryDirectory() as tmp:
            with self.assertRaisesRegex(unittest.SkipTest, 'site/ is not in this checkout'):
                require_site(tmp, {})

    def test_ci_never_skips(self):
        with tempfile.TemporaryDirectory() as tmp:
            for value in ('true', '1'):
                with self.assertRaisesRegex(AssertionError, 'site/ is missing'):
                    require_site(tmp, {'CI': value})

    def test_the_real_environment_is_read_by_default(self):
        import os
        if (ROOT / 'site').is_dir():
            self.assertIsNone(require_site())
        elif os.environ.get('CI'):
            with self.assertRaises(AssertionError):
                require_site()
        else:
            with self.assertRaises(unittest.SkipTest):
                require_site()


if __name__ == '__main__':
    unittest.main()
