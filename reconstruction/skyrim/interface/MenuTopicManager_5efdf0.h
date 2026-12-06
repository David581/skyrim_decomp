// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, TESTopicInfo, DialogueResponse: EXE_RTTI
// MenuTopicManager::AdvanceCurrentResponse, MenuTopicManager::selectedResponseNode, MenuTopicManager::lastSelectedDialogue, MenuTopicManager::speaker, MenuTopicManager::currentTopicInfo, MenuTopicManager::canSkip: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager::Dialogue, Dialogue::currentResponse, Dialogue::unk50, ObjectRefHandle, TESTopic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ListNode5efdf0, ListNode5efdf0::item, ListNode5efdf0::next, TESTopicInfo::Say, MenuTopicManager::RefreshDialogueMenu2e0620, shown, ObjectRefHandle::bits, Dialogue::gap00, Dialogue::gap48, MenuTopicManager::gap00, MenuTopicManager::gap20, MenuTopicManager::gap40, MenuTopicManager::gap6C, MenuTopicManager::gap78, MenuTopicManager::gapBB, skipRest, dialogue, selected, speakerHandle, step, responseCount, target, force: GUESS(low)
#pragma once

#include <cstdint>

template <class T>
struct ListNode5efdf0
{
    T               item;
    ListNode5efdf0* next;
};

class DialogueResponse;
class TESTopic;

struct ObjectRefHandle
{
    std::uint32_t bits;
};

class TESTopicInfo
{
public:
    // Starts this info's line for a speaker (defined outside this unit).
    void Say(std::uint32_t responseCount, ObjectRefHandle* target, bool force);
};

class MenuTopicManager
{
public:
    struct Dialogue
    {
        std::uint8_t gap00[0x40];
        // 40
        ListNode5efdf0<DialogueResponse*>* currentResponse;
        std::uint8_t gap48[0x8];
        // 50
        TESTopic* unk50;
    };

    void AdvanceCurrentResponse(bool skipRest);

    // Brings the dialogue menu up to date with a dialogue, or with none (defined outside this unit).
    static void RefreshDialogueMenu2e0620(Dialogue* shown);

    std::uint8_t gap00[0x18];
    // 18
    ListNode5efdf0<Dialogue*>* selectedResponseNode;
    std::uint8_t gap20[0x18];
    // 38
    Dialogue* lastSelectedDialogue;
    std::uint8_t gap40[0x28];
    // 68
    ObjectRefHandle speaker;
    std::uint8_t gap6C[0x4];
    // 70
    TESTopicInfo* currentTopicInfo;
    std::uint8_t gap78[0x42];
    // BA
    bool canSkip;
    std::uint8_t gapBB[0x1D];
};
static_assert(sizeof(MenuTopicManager) == 0xD8, "manager footprint");
