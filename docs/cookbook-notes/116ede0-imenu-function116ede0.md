# 0x116ede0 IMenu::ProcessMessage

<!-- tags: wall/flag-fold, abi/virtual -->

- Function: 0x116ede0 IMenu::ProcessMessage
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: unsolved
- Cause: constant-folding
- Best score: 54/62 (aligned_matching_bytes)
- Attempts: 6

## What differed

Only the first comparison departs from the target. The target reads the 32-bit message type into a
scratch register and tests that register against the scaleform-event value; my build tests the message
field directly in memory, which is four bytes shorter and shifts everything after it. Every later
instruction matches, including the two null tests, the virtual dispatch through the movie's event slot
and both returns.

The class model was not the problem: the movie interface was rebuilt with its real slot order so the
dispatch lands on the event handler, and the comparator accepted the binding. The remaining question is
which source form stops MSVC from folding the field read into the comparison.

## Spellings tried that did not help

- Early return per guard.
- One short-circuit `&&` condition covering type, movie and data.
- `switch` on the message type.
- A `const` reference local to the type field.
- An inline helper `IsScaleformEvent(const UIMessage&)`.
- A local copy of the enum fed into a `switch`.

## Spelling that fixed it

none
