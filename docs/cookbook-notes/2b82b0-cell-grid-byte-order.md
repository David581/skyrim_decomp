# 0x2b82b0 Function2b82b0

<!-- tags: construct/serialization, construct/switch, method/binding -->

- Function: 0x2b82b0 Function2b82b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 2007/2988 (aligned_matching_bytes)
- Attempts: 4

## What differed

The best cell loader remained five bytes longer. The extra data helper still lacked a confirmed binding. Check that target independently before treating an alignment gain as a behavior match.

## Spellings tried that did not help

Using the shared allocator and an external water threshold reached 1327/2988. Reading the threshold before the subrecord loop reached 1364. Using ByteOrder on both grid coordinates before a partial read and after a big endian read reached 1985. Applying it to the lighting template ID and water height reached 2007.

## Spelling that fixed it

none
