---
name: pr-stop-watch
description: Use /pr-stop-watch to verify maintainer access, stop the current operator's Skyrim PR bot service, and hand over all of that operator's PR claims.
---

# Stop the PR intake watch

0. **Verify account and permission before anything else.** From the checkout, run
   `python3.13 tools/pr_claims.py whoami` (Windows PowerShell:
   `py -3.13 tools/pr_claims.py whoami`). It verifies the authenticated GitHub login,
   the repository's admin or maintain role, and membership in the bot maintainer set.
   On any refusal, stop. Relay the reason and the matching fix: run `gh auth login`,
   switch to a maintainer account, ask for maintain rights, or correct `SR_MAINTAINERS`.
   Relay the warning if multiple accounts are signed in. Pin the verified login with
   `SR_BOT_LOGIN` and use a fixed `GH_TOKEN` for that account, as the service does.
1. Run `python3.13 tools/pr_bot_service.py stop` (Windows: `py -3.13`). Use the
   operator's existing service config. Verify with `status` that the process is
   stopped before releasing claims. Keep the service configuration for the next
   `start`. See [service setup](../../../docs/pr-bot-service.md#updates-logs-and-handover).
2. Run `python3.13 tools/pr_claims.py release --mine` (Windows: `py -3.13`).
   The GitHub timeline records each unassignment and the command reports each
   handover once. Keep any other maintainer's assignee.
3. Run service `status` and `tools/pr_claims.py list --mine` with the same Python
   launcher. Confirm the process is stopped and the verified login holds no
   open PR claims. Report any failed stop or remaining assignment explicitly.
