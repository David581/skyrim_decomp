# 0x5f0a50 MenuTopicManager::GetSpeakerAsCharacter

<!-- tags: abi/exception, construct/constructor, wall/control-flow -->

- Function: 0x5f0a50 MenuTopicManager::GetSpeakerAsCharacter
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: branch-layout
- Best score: 122/122 (aligned_matching_bytes)
- Attempts: 2

## What differed

The old draft looked the speaker up directly. Following the handle constructor used in MenuTopicManager_5ee850 put the temporary under the right cleanup boundary. With that lifetime in place, the only remaining difference was the choice between an actor and a null pointer.

## Spellings tried that did not help

Combining the null test and the form type test in a single condition reached 116/122 aligned bytes. It left an extra branch at the type check.

## Spelling that fixed it

Construct the shared handle smart pointer from the speaker. Test the resolved pointer before calling a small helper that checks the form type and returns the actor or null. Store the result even when lookup fails. This form passed the local comparison including unwind coverage.
