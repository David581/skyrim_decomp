// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the record, the array and the texts come from the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// ContentKey_596080, ContentKey_596080::unk00, ContentKey_596080::unk04, ContentKey_596080::first, ContentKey_596080::second, ContentState_596080, ContentState_596080::key, ContentState_596080::name, ContentState_596080::unk30, ContentState_596080::unk31: GUESS(low) STANDIN
// Objecta69f30, g_object21a36f8: GUESS(low) STANDIN; the names of the merged skyrim_shared/saveload/Objecta69f30_a67fa0.h
// Functiona696a0, Menu_596080, Function57f9f0, ContentScreen_596080, ContentScreen_596080::unk00, ContentScreen_596080::menu, Function596080: GUESS(low) STANDIN
// ContentEventDetail_596080, ContentEventDetail_596080::records, ContentEvent_596080, ContentEvent_596080::detail, ContentStates_596080, FreeBlock_ce0ed0, HasMarkE1, HasMarkE2: GUESS(low) STANDIN
// a_text, a_other, a_key, a_name, a_unk30, a_unk31, a_states, a_storage, a_record, a_event: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "skyrim/interface/CreationRecord_11e4b0.h"
#include "skyrim_shared/forms/TESTexture_1f3330.h"

// The key of a piece of content. The merged TextTarget_125ac30 is made from a text in the same way, but has no copy constructor.
struct ContentKey_596080
{
    explicit ContentKey_596080(const char* a_text);        // callee at 0x125ac30
    ContentKey_596080(const ContentKey_596080& a_other);  // callee at 0x584b00
    ~ContentKey_596080();                                  // callee at 0x125ad10

    std::int32_t unk00;   // 00
    std::int32_t unk04;   // 04
    BSString     first;   // 08
    BSString     second;  // 18
};
static_assert(sizeof(ContentKey_596080) == 0x28, "ContentKey_596080 size");

// What the menu wants the manager to do with one piece of content.
struct ContentState_596080
{
    ContentState_596080(ContentKey_596080 a_key, const char* a_name, bool a_unk30, bool a_unk31) :
        key(a_key), name(a_name), unk30(a_unk30), unk31(a_unk31)
    {
    }

    ContentKey_596080 key;    // 00
    BSFixedString     name;   // 28
    bool              unk30;  // 30
    bool              unk31;  // 31
};
static_assert(offsetof(ContentState_596080, name) == 0x28, "ContentState_596080::name offset");
static_assert(sizeof(ContentState_596080) == 0x38, "ContentState_596080 size");

// Gives the block of an array back; the merged storage has no name for it.
void FreeBlock_ce0ed0(BSTArrayHeapAllocator* a_storage);  // callee at 0xce0ed0

// The states of all records. The merged array does not destroy its elements when it goes away.
class ContentStates_596080 : public BSTArray<ContentState_596080, BSTArrayHeapAllocator>
{
public:
    ContentStates_596080() {}

    ~ContentStates_596080()  // callee at 0x596460
    {
        if (QItems()) {
            DestructItems(0, QSize());
            FreeBlock_ce0ed0(this);
            iSize = 0;
        }
    }
};
static_assert(sizeof(ContentStates_596080) == 0x18, "ContentStates_596080 size");

// Two marks of a record; what they stand for is not known.
inline bool HasMarkE1(const CreationRecord& a_record) { return a_record.unkE1; }
inline bool HasMarkE2(const CreationRecord& a_record) { return a_record.unkE2; }

// What an event of the content service brings along. Partial view.
struct ContentEventDetail_596080
{
    const std::vector<CreationRecord>* records;  // 00; null when there are none
};

struct ContentEvent_596080
{
    const ContentEventDetail_596080* detail;  // 00
};

// The object that the merged ContentManagera67f20.h describes; that header brings another array.
class Objecta69f30
{
public:
    // Takes over the states; tells whether something changed.
    bool Functiona696a0(const ContentStates_596080& a_states);  // callee at 0xa696a0
};

extern Objecta69f30* g_object21a36f8;  // data at 0x21a36f8

// The menu that shows the content.
class Menu_596080
{
public:
    void Function57f9f0();  // callee at 0x57f9f0
};

// The part of the menu that applies the user's choices. Partial view.
class ContentScreen_596080
{
public:
    void Function596080(const ContentEvent_596080& a_event);  // compared: 0x596080

    std::uint64_t unk00;  // 00
    Menu_596080*  menu;   // 08
};
static_assert(offsetof(ContentScreen_596080, menu) == 0x8, "ContentScreen_596080::menu offset");
