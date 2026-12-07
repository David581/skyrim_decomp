// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x38cea0 BGSDialogueBranch::SetEntryTopic
// Adapted bodies: none
#include "BGSDialogueBranch_38cea0.h"

void BGSDialogueBranch::SetEntryTopic(TESTopic* topic)
{
    if (!TestBit(flagWord, kSkipBit) && entryTopic) {
        entryTopic->DetachBranch(branchKind, this);
    }
    entryTopic = topic;
    if (!TestBit(flagWord, kSkipBit) && topic) {
        topic->AttachBranch(branchKind, this);
    }
}
