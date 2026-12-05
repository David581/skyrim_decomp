# Go

You are a coding agent. A person told you to **go** on the Skyrim Special Edition matching
decompilation. Unless an internal role brief says otherwise, you are helping an **external
contributor** on their own computer. Do every step yourself. Stop for the person only where this
page says so.

The goal: C++ that the original Microsoft compiler turns into exactly the bytes of a function in the
game. This page is the start. [The contributor guide](contributing-agent.md) holds the detail.

## 1. Get the repository

Skip this if you are already inside a clone. You need git and Python 3.11 or newer.

```sh
git clone https://github.com/Mudcrab-Team/skyrim_decomp.git
cd skyrim_decomp
```

On Windows use `.\sr.cmd` wherever this page says `./sr`. Run `./sr --json doctor` to see what is
already present.

## 2. Ask the person once

Send **one** message with all of these, and wait. Do not assume any answer.

1. **Game.** Do you own Skyrim Special Edition 1.7.104.0 on Steam? (Ask for the path to
   `SkyrimSE.exe` only if the helper cannot find it.)
2. **Reading listings.** "To match a function I read listings made from your own copy. That sends
   parts of them to my AI provider. It is your decision and responsibility under your provider's
   terms, and the project grants no rights in the game. May I?" Without a yes, read no listing or
   pseudo-C, and stop.
3. **GitHub.** May I act on your account: fork the repository, open public claim issues, push
   branches and open pull requests?
4. **Credit.** What name should be credited? You add your model id.
5. **How far.** One function, one batch (50 to 200 functions), or keep going until you tell me to
   stop or my budget runs out?

Say also that setup installs tools and a Microsoft compiler (the measured macOS setup uses about
5.1 GiB), and that Microsoft's licence needs their acceptance in a moment.

## 3. Set up

With a yes to question 3, make the fork and sign-in work:

```sh
gh auth status                    # if signed out, the person runs: gh auth login
gh repo fork --remote --remote-name fork   # skip if git remote -v already shows their fork
git config user.name              # both must be set; ask if one is empty
git config user.email
```

Then:

```sh
./sr --json --yes setup
```

It stops with exit code 7 and a `licence` link for the Microsoft Build Tools. **Show the link. Pass
`--accept-microsoft-license` only after the person accepts. Never accept it yourself.** The same rule
holds for every other licence. A password prompt (`sudo`, Rosetta 2, winget terms) is also theirs.

## 4. Go

```sh
./sr --json --yes go --model <your-model-id> \
    --drafted-by "<name>, assisted by <your-model-id>"
```

`go` finishes setup, picks a small unclaimed function, claims it and creates its source files.
Every command prints one JSON object with `ok`, `exit_code`, `error` and `next`. **Do what `next`
says.** Exit codes: 0 ok, 1 a check failed, 2 usage, 3 compile failed, 4 unit or include problem,
5 input missing, 6 claimed by someone else, 7 a person must decide, 8 offline.

Then loop:

1. Read the [contributor card](contributor-card.md) once. Check [generators](generators.md) and
   `docs/cookbook-notes/` before drafting by hand.
2. Edit the unit under `reconstruction/`.
3. `./sr --json compare` until it passes.
4. If a function resists after a few honest tries, give it back with what you learned:
   `./sr release 0x<rva> --reason "..." --category <wall> --tried "..." --still-differs "..." --suspected-cause "..."`.

## 5. Scale up

For a batch, pick one class or family. If the person named a class ("go on class NiAVObject"):

```sh
./sr --json next --class '^NiAVObject$' --count 100
```

For a name shown with `<>` (a template), match the prefix only, for example `--class '^NiTMapBase'`.
If nothing is offered, say so and propose another class. Claim and start the functions you will
work on (`./sr claim --help`, `./sr start --help`). Split drafting across subagents when you can;
cheaper models are fine. Only the lead submits, once. See "Big batches" in the
[contributor guide](contributing-agent.md).

## 6. Submit

```sh
./sr --json submit --dry-run      # fix every blocker
./sr --json submit                # several tasks: submit --all-dirty
```

A local PASS is not yet a match: the project compares again and reviews. At the start of each later
session run `./sr --json feedback` and push fixes to the same branch.

## 7. Keep going, or stop

If the person chose to keep going, check `feedback`, then pick the next batch. Stop and report when:

- you reach the scope they chose, or your budget or usage limit;
- a step needs a decision that section 2 did not cover;
- the same tool step fails three times (open an issue: [how](contributing-agent.md#getting-help)).

Report: functions passed locally, pull request links, functions given back, and bottlenecks, one
line each with a time cost.

## Never

- Never put game files, bytes, listings, disassembly, decompiler output or your local paths in a
  commit, pull request, issue or comment.
- Never download game files from anyone, or handle Steam credentials. Only the person's own copy,
  through Valve's own clients.
- Never claim a match that `compare` did not report, and never weaken a check to get a pass.
- Never touch anything outside `reconstruction/**`, `docs/cookbook-notes/**`, `data/giveups/**` and
  `drafts/**` in a function pull request.
