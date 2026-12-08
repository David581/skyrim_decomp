# 0x3e35f0 TESRace::Function3e35f0

<!-- tags: method/diagnostic -->

- Function: 0x3e35f0 TESRace::Function3e35f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: branch-layout
- Best score: 70/88 (aligned_matching_bytes) without a null test; a null-tested form matched but was rejected in review
- Attempts: 4

## What differed

The function (and its twin 0x3e3650, which returns the model path instead of a flag) picks one of the race's
two skeleton models by sex and falls back to the male one when the chosen model has no path. The target tests
the chosen model's address for null on both paths before using it. That address is computed from the object
(the address of an array member), never loaded from memory, so the test can never fire. Without a test in the
source the compiler omits it and the function is 18 bytes short.

Check first: before arguing about such a test, see whether the tested pointer is loaded (a stored pointer, a
string data pointer that is null when empty) or computed from `this`. A loaded pointer means the data model is
wrong; a computed one is this case.

## Spellings tried that did not help

- No test: `return skeleton->model.HasValue();` (70/88; 71/89 for the twin), 18 bytes short.
- `return skeleton ? skeleton->model.HasValue() : 0;` matches, but review rejects a test that cannot fire.
- An inlined helper taking an optional model, `return a_model ? a_model->model.HasValue() : 0;`, matches and is rejected the same way.
- The model reached through a derived class with the model as first base (63/89 for the twin), as a second base behind an 8 byte base (66/89), and a reference chosen by a conditional with no test (66/89).

## Spelling that fixed it

none
