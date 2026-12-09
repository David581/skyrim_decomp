# Install the PR bot as a user service

Run one service per GitHub login. Separate maintainers can run their own services
at the same time. A bot self-assigns each PR it takes, skips live claims from other
maintainers and verifies its claim before it writes or merges.

## Prerequisites

- A checkout with the bot tools, Git, GitHub CLI, and Python 3.13 or newer.
- Repository maintain or admin rights. Sign in to GitHub CLI with the account that will
  operate the service. The service reads that account's token and verifies the login at startup.
- Your own legally obtained executable for the pinned build, its local function table, and the
  private [Ghidra export setup](../tools/ghidra/README.md#setup). Use the repository's existing
  toolchain setup. The generated runner uses Wine on macOS and Linux and the native compiler
  on Windows. The independent GitHub CI-hash host is the second host on all three platforms.
- A reviewer CLI on the service's PATH and its signed-in account.

Run the commands below from the checkout root. Set `TargetImage` or `TARGET_IMAGE`
in your shell to your local executable before running the toolchain setup command.
After `init`, edit the generated `service.toml` to set `login`, `target_image` and
`function_table`. Check the generated `service-runners.json` and set `msvc` to the
root of the unpacked pinned toolchain and SDK if you installed them elsewhere. The
runner's image defaults to the configured target image. Both files stay private.

## Windows

Run in PowerShell. The Python commands work with the standard Python launcher.

~~~powershell
py -3.13 tools/contrib.py setup --exe $TargetImage
py -3.13 tools/pr_bot_service.py init
notepad .local\pr-bot\service.toml
notepad .local\pr-bot\service-runners.json
py -3.13 tools/pr_bot_service.py check
py -3.13 tools/pr_bot_service.py install
py -3.13 tools/pr_bot_service.py status
~~~

The Task Scheduler task runs natively, at logon under the current interactive
user, with no stored password. The wrapper restarts its worker after 30 seconds.
Task Scheduler also retries a failed wrapper. The commands above do not require a
PowerShell script or any execution-policy change. [Task Scheduler schema](https://learn.microsoft.com/windows/win32/taskschd/task-scheduler-schema)

## Linux

The Linux verifier setup installs the Wine prerequisites and pinned toolchain.
Read the script's Microsoft license note before running it.

~~~sh
bash tools/verifier/setup_toolchain.sh .local/toolchains/msvc-19.16.27054
python3.13 tools/pr_bot_service.py init
"${EDITOR:-vi}" .local/pr-bot/service.toml
"${EDITOR:-vi}" .local/pr-bot/service-runners.json
python3.13 tools/pr_bot_service.py check
python3.13 tools/pr_bot_service.py install
python3.13 tools/pr_bot_service.py status
~~~

The installer enables and starts a `systemd --user` service with a 30-second restart
delay. To keep the user manager running outside login sessions, enable lingering
with `loginctl enable-linger "$USER"` if your host permits it.

## macOS

The contributor setup installs the pinned toolchain and Wine for the local verifier.
On Apple silicon, complete the Rosetta step if the setup asks for it.

~~~sh
python3.13 tools/contrib.py setup --exe "$TARGET_IMAGE"
python3.13 tools/pr_bot_service.py init
"${EDITOR:-vi}" .local/pr-bot/service.toml
"${EDITOR:-vi}" .local/pr-bot/service-runners.json
python3.13 tools/pr_bot_service.py check
python3.13 tools/pr_bot_service.py install
python3.13 tools/pr_bot_service.py status
~~~

The installer loads a LaunchAgent in the current user's login session. Launchd
keeps it alive and throttles restarts. [LaunchAgent documentation](https://developer.apple.com/library/archive/documentation/MacOSX/Conceptual/BPSystemStartup/Chapters/CreatingLaunchdJobs.html)

## Updates, logs and handover

Use `/pr-watch` to check access and show the intake queue, or `/pr-stop-watch` to stop
the service and hand over your claims. Both begin with the read-only
`python3.13 tools/pr_claims.py whoami` check (Windows: `py -3.13`). If several
accounts are signed in, pin `SR_BOT_LOGIN` and use the verified account's fixed `GH_TOKEN`.
GitHub reports Maintain as `permission: write` with `role_name: maintain`, so
`whoami` checks both fields before allowing that role. [GitHub repository permissions](https://docs.github.com/en/rest/collaborators/collaborators#get-repository-permissions-for-a-user)

Set `SR_BOT_SERVICE_CONFIG` or use `--config FILE` on every command to choose a
different config file. The generated service captures the installation PATH. Set
`extra_env.PATH` in the config to override it. Put any other environment settings
in `[extra_env]`. An optional `low_disk_hook` runs before startup as a command
and argument list.

To enable automatic deployment, use a clean separate source checkout and set
`bot_source` to it and `auto_deploy = true`. For example, on any of the three OSes
run `git clone https://github.com/Mudcrab-Team/skyrim_decomp.git .local/pr-bot/source`
and set `bot_source = ".local/pr-bot/source"`. On startup the service tests a
new revision in a disposable worktree, then updates its approved revision pin.
The default replay selects ten recently updated PRs plus open heads with a
saved bot error. Change `dry_run_sample` to adjust it. The replay refuses
GitHub writes and paid work. A failed update keeps the previous approved revision.

While it runs, a bot that has a pin file and a source checkout (`SR_BOT_SRC`, set by the service) also looks at
`origin/main` every minute, whatever its command line says: the service wrapper runs from the operator's checkout
and can be older than the bot it starts, so it cannot be what enables the watch. If the watch cannot run the
log says `poll: NOT watching origin/main`, and an unreadable `origin/main` is logged once. A new
head is replayed in the background and then pinned; the poll loop sees the pin change within a tick,
takes no new PR, lets the running PRs finish and exits, and the service restarts it on the new revision.
A merged bot fix therefore reaches the live bot in about two minutes when it is idle (one poll interval,
the 30-second restart delay and startup), not at the next hourly restart. A head whose replay failed is not
replayed again until `origin/main` moves. The log says `auto-deploy: pinned ...`, `a new revision is pinned`
and, after the restart, `running revision ...`; the time between the first and the last is the deploy latency.

A PR the bot has finished with and that waits on its author (a conflict, a failed precheck, a leak or review
finding, a missing self-review) gives its claim back, so the claim cap only counts PRs that need the bot; the log
says `released N claim(s) on PRs waiting for their author`. The author's next push claims it again.

The bot also logs `gh calls in N min: ...` every ten minutes: GitHub calls by kind, per tick, and failures by
cause. A failed call is classified from its own message (rate limit, secondary limit, 5xx, network, timeout, auth,
client error) and the shared backoff follows the cause: seconds for a blip, minutes for an abuse limit, the reset
time for an exhausted quota. A held self-review is looked at again only when its PR changes.

The service logs to `.local/pr-bot/service.log`. The `status` command reports
whether the service is loaded and running, the most recently recorded sticky
edit and the last log line.

For a handover, finish the current work or stop the service before releasing
your claims as described in [the watcher runbook](watcher.md#running-the-bot-as-any-maintainer).
Use `python3.13 tools/pr_bot_service.py stop` and `python3.13 tools/pr_claims.py release --mine`
on macOS or Linux. Use the same scripts with `py -3.13` in PowerShell. Use
`start` to resume with the same service config.
Use `python3.13 tools/pr_bot_service.py uninstall` on macOS or Linux, or
`py -3.13 tools/pr_bot_service.py uninstall` in PowerShell, to stop and unregister
the service. The reviewer and [self-review rules](../AGENTS.md#self-review-before-any-review)
apply to work handled by a service.
