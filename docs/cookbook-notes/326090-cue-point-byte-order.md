# 0x326090 BGSMusicSingleTrack::Load

<!-- tags: construct/serialization, construct/loop, wall/register-schedule -->

- Function: 0x326090 BGSMusicSingleTrack::Load
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: loop-shape
- Best score: 980/1049 (aligned_matching_bytes)
- Attempts: 2

## What differed

Using the shared ByteOrder helper for the cue points and loop data gave the correct function size. The first difference is in the cue loop, where the destination address is formed differently. Matching the length alone did not resolve the loop.

## Spellings tried that did not help

The shared swap followed by an indexed copy reached 980/1049. Binding the destination element by reference after the swap gave the same code and score.

## Spelling that fixed it

none
