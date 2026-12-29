// Source exposure: mixed (community headers; CrashLogger PDB names; the Fallout 4 sibling; merged units; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e9eca0.cpp:956 (PlayerCharacter::DropObject; CC0-1.0)
// The adapted body of DropObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSStoryEventManager, BGSStoryEventManager::GetSingleton, VATS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSStoryEventManager::AddEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VATS::AdvanceCommand: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSRemovedItemEvent, owner, item, location, object, type: GUESS(low)
// BGSStoryEventManager::AddEvent_Impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_removeItemEvent20b3a80, g_vats31a5720, a_index, a_event, a_first, a_second, a_third, a_location: GUESS(low)
// PlayerCharacter, Actor, TESObjectREFR, TESForm, NiAVObject and the types beside them: from Actor_68acb0.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140eb4d40.cpp:113 resembles BGSStoryEventManager::AddEvent (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Actor_68acb0.h"

// What the story manager is told when the player gives up an item.
struct BGSRemovedItemEvent
{
    BGSRemovedItemEvent(TESForm* a_owner, TESObjectREFR* a_item, BGSLocation* a_location, TESForm* a_object, std::int32_t a_type);  // callee at 0x530680

    std::uint32_t owner;     // 00
    std::uint32_t item;      // 04
    BGSLocation*  location;  // 08
    TESForm*      object;    // 10
    std::int32_t  type;      // 18
};
static_assert(sizeof(BGSRemovedItemEvent) == 0x20, "BGSRemovedItemEvent size");

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();                              // callee at 0x36dc90
    std::uint32_t                AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // callee at 0x5339b0

    // Queues an event under the number of its kind.
    std::uint32_t AddEvent(const BGSRemovedItemEvent& a_event);
};

// The number of this kind of event.
extern std::uint32_t g_removeItemEvent20b3a80;  // data at 0x20b3a80

// Queues an event under the number of its kind.
inline std::uint32_t BGSStoryEventManager::AddEvent(const BGSRemovedItemEvent& a_event)
{
    return AddEvent_Impl(g_removeItemEvent20b3a80, &a_event);
}

class VATS
{
public:
    void AdvanceCommand(std::int32_t a_first, std::int32_t a_second, std::int32_t a_third);  // callee at 0x806b40
};

extern VATS* g_vats31a5720;  // data at 0x31a5720
