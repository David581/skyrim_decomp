# 0x3f1550 TESTopicInfo::Load

<!-- tags: construct/serialization, construct/allocation -->

- Function: 0x3f1550 TESTopicInfo::Load
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 1379/1592 (aligned_matching_bytes)
- Attempts: 1

## What differed

The function reached the target size but failed the exception metadata check. Two source-level differences stood out. Value initialization cleared the legacy record before the short-read path. Registration left a reload of the linked list pointer where the target keeps the new list available for append.

## Spellings tried that did not help

Value-initialize the legacy record and separate list lookup or registration from appending a non-null link.

## Spelling that fixed it

none
