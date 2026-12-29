# 0x381250 Function381250

<!-- tags: construct/loop, construct/destructor, method/binding -->

- Function: 0x381250 Function381250
- Label: GUESS(low)
- Outcome: unsolved
- Cause: loop-shape
- Best score: 1845/3065 (aligned_matching_bytes)
- Attempts: 1

## What differed

The command handler was shorter than the target. Splitting handle resolution and iteration ownership gave the binder two distinct cleanup candidates. That does not prove that the exception states match. The option search still differed, and one inferred call binding conflicted with the proposed callee name.

## Spellings tried that did not help

Split base and derived holder lifetimes. Search each option with an extent including the terminator and a count of matched characters.

## Spelling that fixed it

none
