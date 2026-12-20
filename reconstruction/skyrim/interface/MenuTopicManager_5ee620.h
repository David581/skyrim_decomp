// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager::SelectFirstResponse, MenuTopicManager::selectedResponseNode: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager::dialogueList, MenuTopicManager::skipHeadResponse: CRASHLOGGER_PDB(59818@2026.10.24)
// TESTopic: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Dialogue, DialogueNode, DialogueSubtypeInfo: STANDIN GUESS(low)
// Dialogue::parentTopic, TESTopic::subtype, DialogueNode::item, DialogueNode::next: GUESS(low)
// DialogueSubtypeInfo::category, g_dialogueSubtypeTable, unknown00, unknown04, unknown28, unknown34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct DialogueSubtypeInfo
{
    std::uint32_t category;         // 00
    std::uint8_t  unknown04[0x24];  // 04
};
static_assert(sizeof(DialogueSubtypeInfo) == 0x28, "DialogueSubtypeInfo size");

extern DialogueSubtypeInfo g_dialogueSubtypeTable[];

struct TESTopic
{
    std::uint8_t  unknown00[0x32];  // 00
    std::uint16_t subtype;          // 32
    std::uint8_t  unknown34[0x04];  // 34
};
static_assert(offsetof(TESTopic, subtype) == 0x32, "TESTopic::subtype offset");

struct Dialogue
{
    std::uint8_t unknown00[0x50];  // 00
    TESTopic*    parentTopic;      // 50
};
static_assert(offsetof(Dialogue, parentTopic) == 0x50, "Dialogue::parentTopic offset");

struct DialogueNode
{
    Dialogue*     item;  // 00
    DialogueNode* next;  // 08
};

class MenuTopicManager
{
public:
    bool SelectFirstResponse(bool a_skipSubtype);  // compared: 0x5ee620

    std::uint8_t  unknown00[0x18];       // 00
    DialogueNode* selectedResponseNode;  // 18
    DialogueNode* dialogueList;          // 20
    std::uint8_t  unknown28[0x8F];       // 28
    bool          skipHeadResponse;      // B7
};
static_assert(offsetof(MenuTopicManager, selectedResponseNode) == 0x18, "selectedResponseNode offset");
static_assert(offsetof(MenuTopicManager, dialogueList) == 0x20, "dialogueList offset");
static_assert(offsetof(MenuTopicManager, skipHeadResponse) == 0xB7, "skipHeadResponse offset");
