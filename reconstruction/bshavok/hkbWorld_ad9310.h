// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; names from momusdigital/f4_decomp@ac7151ed; names from the 2013 symbol map and sibling sources through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbWorld: EXE_RTTI STANDIN; declared again because the merged views (hkbWorld_adade0.h, hkbWorld_ad9590.h, unmapped/support/hkbWorld_ad98a0.h) leave out most of the members that the destructor releases
// hkbWorld::~hkbWorld: EXE_RTTI; the destructor that stores the table of that class
// hkbWorldListener, characterAddedCallback, characterRemovedCallback: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; as in hkbWorld_ad9590.h, declared again because the table there ends before slot 0x8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141870000_e_o2.cpp:227 (names only, taken from the merged hkbWorld_ad9590.h)
// hkbCharacter: OBSERVED; as in hkbWorld_ad9590.h
// removeCharacter, characters, listeners, GraphChanged, a_character, a_deactivate, a_previous: GUESS(low); as in hkbWorld_ad9590.h
// Slot04, Slot05, Slot06, Slot07, Slot08: GUESS(low); virtual slots whose names are unknown
// TransitionList, transitions: GUESS(low) STANDIN; declared again because TransitionList_afc0d0.h brings its own hkReferencedObject and has no operator delete
// hkCriticalSection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because hkgpJobQueue_1162590.h brings its own hkArray
// RTL_CRITICAL_SECTION: CRASHLOGGER_PDB(59818@2026.10.24); from the generated header
// DeleteCriticalSection: OBSERVED; imported by name
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414b0000_a_f4_mhkdisablemathconstructors.cpp:207 resembles hkCriticalSection::~hkCriticalSection (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NameTable_ad9310, Record_ad9310, LockedList_ad9310: GUESS(low) STANDIN
// unk00, unk10, unk28, unk40, unk78, unkB0, unkE8, unk120, unk130, unk138, unk148, unk150, unk158, records, lock, section, a_world, a_ptr, a_size, a_section, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "LocalArrayOwner_adb640.h"
#include "generated/crashlogger_pdb/types/RTL_CRITICAL_SECTION.h"
#include "hkReferencedObject_af3a50.h"

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(RTL_CRITICAL_SECTION* a_section);

class hkbCharacter;
class hkbWorld;

// Receives notifications about the characters of a world.
class hkbWorldListener
{
public:
    virtual ~hkbWorldListener();                                       // 00
    virtual void characterAddedCallback(hkbCharacter* a_character);    // 01
    virtual void characterRemovedCallback(hkbCharacter* a_character);  // 02
    virtual void GraphChanged(hkbCharacter* a_character, hkReferencedObject* a_previous);  // 03
    virtual void Slot04();                                             // 04
    virtual void Slot05();                                             // 05
    virtual void Slot06();                                             // 06
    virtual void Slot07();                                             // 07
    virtual void Slot08(hkbWorld* a_world);                            // 08; a guess: the world is going away
};

// One of the four tables of the world. The merged view of the class with this destructor ends at 0x28; the tables are 0x38 apart.
struct NameTable_ad9310 : public LocalArrayOwner_adb640
{
    std::uint8_t unk28[0x10];  // 28
};
static_assert(sizeof(NameTable_ad9310) == 0x38, "NameTable_ad9310 size");

// A list of transitions that takes itself apart.
class TransitionList
{
public:
    ~TransitionList();  // callee at 0xafc0d0

    // The block goes back to the heap of the calling thread.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkMemoryRouter::FreeBlock(a_ptr, a_size); }

    hkArray<void*> transitions;  // 00
};
static_assert(sizeof(TransitionList) == 0x10, "TransitionList size");

// A lock that other threads can wait for.
class hkCriticalSection
{
public:
    ~hkCriticalSection() { DeleteCriticalSection(&section); }

    RTL_CRITICAL_SECTION section;  // 00
};

// An element of the list below; only its size is known.
struct Record_ad9310
{
    std::uint64_t unk00[4];  // 00
};

// A list with a lock of its own.
struct LockedList_ad9310
{
    // The block goes back to the heap of the calling thread.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkMemoryRouter::FreeBlock(a_ptr, a_size); }

    hkArray<Record_ad9310> records;  // 00
    hkCriticalSection      lock;     // 10
};
static_assert(sizeof(LockedList_ad9310) == 0x38, "LockedList_ad9310 size");

// The world in which the characters are updated.
class hkbWorld : public hkReferencedObject
{
public:
    ~hkbWorld() override;  // compared: 0xad9310

    void removeCharacter(hkbCharacter* a_character, bool a_deactivate);  // callee at 0xad9640

    hkArray<hkRefPtr<hkReferencedObject>> unk10;       // 10
    hkArray<hkbCharacter*>                characters;  // 20
    hkArray<hkbWorldListener*>            listeners;   // 30
    NameTable_ad9310                      unk40;       // 40
    NameTable_ad9310                      unk78;       // 78
    NameTable_ad9310                      unkB0;       // B0
    NameTable_ad9310                      unkE8;       // E8
    std::uint8_t                          unk120[0x10];  // 120
    TransitionList*                       unk130;      // 130
    std::uint8_t                          unk138[0x10];  // 138
    hkBaseObject*                         unk148;      // 148
    LockedList_ad9310*                    unk150;      // 150
    std::uint8_t                          unk158[8];   // 158
};
static_assert(offsetof(hkbWorld, unk130) == 0x130, "hkbWorld::unk130 offset");
static_assert(offsetof(hkbWorld, unk150) == 0x150, "hkbWorld::unk150 offset");
static_assert(sizeof(hkbWorld) == 0x160, "hkbWorld size");
