#!/bin/sh
# Legacy entry point. New supervisors run pr_bot_deploy.py directly.
set -eu
[ -z "${SR_BOT_ENV:-}" ] || . "$SR_BOT_ENV"
here=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
exec "${SR_BOT_PYTHON:-python3}" "$here/pr_bot_deploy.py" "$@"
