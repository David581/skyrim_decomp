// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol names only
// Adapted bodies: none
// 0x186f50 ExtraSayToTopicInfo::SetTopic
// 0x186f90 ExtraSayToTopicInfo::GetItem
#include "ExtraSayToTopicInfo_186f50.h"

// Stores a_topic in topic.
void ExtraSayToTopicInfo::SetTopic(TESTopic* a_topic)
{
    topic = a_topic;
}

// Returns item.
DialogueItem* ExtraSayToTopicInfo::GetItem() const
{
    return item;
}
