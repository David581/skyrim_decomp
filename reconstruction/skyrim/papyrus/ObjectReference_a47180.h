// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers; sibling sources through the origin check).
// Code origin: original, written from the pinned image listing; the body follows the merged bsscript/GameFunctions_363e30.cpp, which does the same for the console.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::PlaceActorAtMe: CRASHLOGGER_PDB(59818@2026.10.24)
// papyrus::ObjectReference: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the compared native is declared
// IVirtualMachine, IVirtualMachine::TraceStack, Severity, Severity::kError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVirtualMachine::Slot01, g_message19ab530, npc, actor, marker, cell, a_*: GUESS(low)
// Character, TESObjectCELL, TESObjectCELL::Flag, TESObjectCELL::kIsInteriorCell, TESObjectCELL::IsInteriorCell, TESObjectCELL::cellFlags, BGSEncounterZone: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again: the merged bsscript/GameFunctions_363e30.h gives Character no allocator
// TESObjectCELL::unk20, Character::unk168, kLeveledActorChanged, kRecordFlag21: GUESS(low); as in the merged bsscript/GameFunctions_363e30.h
// Actor, TESForm, TESNPC, TESObjectREFR, RefrSmartPointer, TESDataHandler, g_dataHandler219ded8, MemoryManager: from bsscript/GameFunctions.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bsscript/GameFunctions.h"

// A flag word at the start of the cell tells interiors apart.
class TESObjectCELL : public TESForm
{
public:
    enum Flag : std::uint16_t
    {
        kIsInteriorCell = 1 << 0
    };

    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    std::uint32_t unk20[8];   // 20
    std::uint16_t cellFlags;  // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

// An actor that is not the player.
class Character : public Actor
{
public:
    Character();  // callee at 0x739180

    // throw(): a failed allocation gives a null block, and then no constructor runs
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk168[42];  // 168
};
static_assert(sizeof(Character) == 0x2B8, "Character size");

// Marks the leveled base object as changed; the meaning is a guess.
constexpr std::uint32_t kLeveledActorChanged = 0x40000000;

// A record flag the new actor must not keep; its meaning is not known.
constexpr std::uint32_t kRecordFlag21 = 1u << 21;

enum class Severity : std::uint32_t
{
    kError = 2
};

// The script machine.
class IVirtualMachine
{
public:
    virtual ~IVirtualMachine();                                                                  // 00
    virtual void Slot01();                                                                       // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
};

extern const char g_message19ab530[];  // rva: 0x19ab530

namespace papyrus
{
    class ObjectReference
    {
    public:
        static Actor* PlaceActorAtMe(IVirtualMachine* a_vm, std::uint32_t a_stackID, TESObjectREFR* a_self, TESNPC* a_npc, std::int32_t a_levelModifier,
                                     BGSEncounterZone* a_zone);  // compared: 0xa47180
    };
}
