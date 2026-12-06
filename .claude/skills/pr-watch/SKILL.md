---
name: pr-watch
description: Use /pr-watch to check maintainer access, start or verify the Skyrim PR bot service, and triage the intake queue under the claim and self-review rules.
---

# Watch the PR intake

0. **Verify account and permission before anything else.** From the checkout, run
   `python3.13 tools/pr_claims.py whoami` (Windows PowerShell:
   `py -3.13 tools/pr_claims.py whoami`). It verifies the authenticated GitHub login,
   the repository's admin or maintain role, and membership in the bot maintainer set.
   On any refusal, stop. Relay the reason and the matching fix: run `gh auth login`,
   switch to a maintainer account, ask for maintain rights, or correct `SR_MAINTAINERS`.
   Relay the warning if multiple accounts are signed in. Pin the verified login with
   `SR_BOT_LOGIN` and use a fixed `GH_TOKEN` for that account, as the service does.
1. Run `python3.13 tools/pr_bot_service.py check` and use the same Python launcher
   throughout (Windows: `py -3.13`). Follow [service setup](../../../docs/pr-bot-service.md)
   for this OS. If the service is missing, walk the operator through `init`, editing
   their private config, `check`, and `install`. For an installed service, run
   `status`. If it is stopped and the operator asked to start watching, run `start`
   after a passing check and verify with `status`.
2. Show `tools/pr_claims.py list` with the same Python launcher. Use the repository
   slug from `tools/repo_slug.py` for GitHub requests. Check open PRs' current heads
   and maintainer-authored intake stickies. Summarize PRs waiting on self-review
   and recent bot verdicts. Report unavailable or stale status as such.
3. Follow the [watcher runbook](../../../docs/watcher.md). Claims lapse after 24 hours
   without holder activity. Verify a ready self-review under
   [AGENTS.md](../../../AGENTS.md#self-review-before-any-review) before any review.
   If it is missing, stale, or not ready, point the author to the self-review
   command once and move on. Respect other maintainers' claims. Keep the match floor
   and two-host plus admitted-review rule. Do not manually merge PRs the bot gates.
