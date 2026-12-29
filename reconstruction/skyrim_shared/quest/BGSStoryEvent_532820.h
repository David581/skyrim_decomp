// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_f4.cpp:120
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_d_o2.cpp:291 resembles BSTArray::Data (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (found by the origin check after drafting; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_8_o2.cpp:1140 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// StoryEventMember532820: GUESS(low); the number is an address
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_o2.cpp:474 BGSStoryEvent::SaveGame (the names SaveGame and GetEventData; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_o2.cpp:655 BGSStoryEvent::LoadGame (the enumeration of the member types; CC0-1.0)
// STORY_EVENT_MEMBER_TYPE, SEM_REF, SEM_FORM, SEM_LOCATION, SEM_VALUE, SEM_KEYWORD, SEM_NONE, SaveGame, BGSStoryEventManager::GetEventData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSRegisteredStoryEvent, uniqueID, BGSRegisteredStoryEvent::members: CRASHLOGGER_PDB(59818@2026.10.24)
// a_buffer: GUESS(low)
// StoryEventMember532820::type, BSTArray::elements, GetSize: GUESS(low)
// StoryEventMember532820::unk04, BSTArray::unk0C: GUESS(low); placeholders, purpose unknown
// BSTArray, BSTArray::Data, BSTArray::size, BSTArray::operator[], BSTArray::capacity, BGSStoryEventManager::GetSingleton, BGSStoryEvent::id, BGSStoryEvent::index, BGSStoryEvent::members: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::count: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSStoryEventManager, BGSStoryEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BGSStoryEventManager::GetEventMemberArray: CRASHLOGGER_PDB(59818@2026.10.24)
// a_index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_type, a_eventData: GUESS(low)
// BGSStoryEvent::BGSStoryEvent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of the constructor, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_f4.cpp:120 (CC0-1.0)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

// What kind of value an event carries in one of its members.
enum STORY_EVENT_MEMBER_TYPE : std::int32_t
{
    SEM_REF = 0,       // the handle of a reference
    SEM_FORM = 1,
    SEM_LOCATION = 2,
    SEM_VALUE = 3,     // a number
    SEM_KEYWORD = 4,
    SEM_NONE = 5       // no kind; what LoadGame starts from before it reads one
};

// One value an event carries.
struct StoryEventMember532820
{
    STORY_EVENT_MEMBER_TYPE type;      // 00
    std::uint32_t           unk04[5];  // 04
};
static_assert(sizeof(StoryEventMember532820) == 0x18, "StoryEventMember532820 size");

// The engine's growable array.
template <class T>
class BSTArray
{
public:
    const T*      Data() const { return static_cast<const T*>(elements); }
    std::uint32_t size() const { return count; }
    const T&      operator[](std::uint32_t a_index) const { return Data()[a_index]; }

    void*         elements;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};

// The size of a value of the given type: a number (0) or a type 3 value takes four bytes, everything else eight.
inline std::uint32_t GetSize(std::uint32_t a_type)
{
    if (a_type == 0 || a_type == 3) {
        return sizeof(std::uint32_t);
    }
    return sizeof(std::uint64_t);
}

// What the manager knows about one kind of event. Partial view: the name and a flag follow.
struct BGSRegisteredStoryEvent
{
    std::uint32_t                     uniqueID;  // 00
    BSTArray<StoryEventMember532820>* members;   // 08
};

// Knows which values the events of each kind carry.
class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();         // callee at 0x36dc90
    void* GetEventMemberArray(std::uint32_t a_index);  // callee at 0x5332f0
    // What is known about the kind of event with this number.
    const BGSRegisteredStoryEvent* GetEventData(std::uint32_t a_index) const;  // callee at 0x5331e0
};

class BGSSaveGameBuffer;

// An event sent to the story manager, with the values it carries.
class BGSStoryEvent
{
public:
    BGSStoryEvent(std::uint32_t a_index, const void* a_eventData);

    // Writes the event to a save game.
    void SaveGame(BGSSaveGameBuffer* a_buffer) const;  // compared: 0x532a80

    std::uint32_t id;          // 00
    std::uint32_t index;       // 04
    std::uint64_t members[6];  // 08
};
static_assert(sizeof(BGSStoryEvent) == 0x38, "BGSStoryEvent size");
