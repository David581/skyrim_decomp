// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol names only
// ExtraSayToTopicInfo: EXE_RTTI
// BSExtraData, BSExtraData::next, BSSoundHandle, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, TESTopic, BGSDialogueBranch, DialogueItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraSayToTopicInfo::topic, ExtraSayToTopicInfo::voicePaused, ExtraSayToTopicInfo::subtitleSpeechDelay, ExtraSayToTopicInfo::exclusiveBranch, ExtraSayToTopicInfo::sound, ExtraSayToTopicInfo::item: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraSayToTopicInfo::SetTopic: SYMBOLS(tesv-2013-map)
// ExtraSayToTopicInfo::GetItem: GUESS(low)
#pragma once

#include <cstdint>

class TESTopic;
class BGSDialogueBranch;
class DialogueItem;

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

struct BSSoundHandle
{
    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint8_t  pad05;          // 05
    std::uint16_t pad06;          // 06
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class ExtraSayToTopicInfo : public BSExtraData
{
public:
    void SetTopic(TESTopic* a_topic);
    DialogueItem* GetItem() const;

    TESTopic*          topic;                // 10
    bool               voicePaused;          // 18
    std::uint8_t       pad19;                // 19
    std::uint16_t      pad1A;                // 1A
    float              subtitleSpeechDelay;  // 1C
    BGSDialogueBranch* exclusiveBranch;      // 20
    BSSoundHandle      sound;                // 28
    std::uint32_t      pad34;                // 34
    DialogueItem*      item;                 // 38
};
static_assert(sizeof(ExtraSayToTopicInfo) == 0x40, "ExtraSayToTopicInfo size");
