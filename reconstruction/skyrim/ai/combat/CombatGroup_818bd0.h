// Source exposure: mixed (community declarations; CrashLogger PDB names; names and body from the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with member offsets and callees read from the Skyrim listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatGroup::RemoveTarget, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_5_o2.cpp:419 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_5_o2.cpp:419
// TESForm, TESObjectREFR, Actor: EXE_RTTI
// CombatGroup, groupID, groupIndex, targets, CombatTarget, targetHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatGroup::RemoveTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RemoveTarget821480: GUESS(medium); the overload by index that the sibling body calls, with an address added
// ActorHandle, BSHandleRefObject, BSTArray, data, capacity, size, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_invalidHandle219e55c, CreateRefHandle17e4b0: GUESS(low); as in other merged units, the second creates the handle of a reference
// refCount, operator[], unk04, unk08, unk0C, unk14: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140540000_0_f4.cpp:398 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 in BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// TESForm, TESObjectREFR, Actor: STANDIN EXE_RTTI; partial views, only what the compared function reads is declared
// CombatTarget, CombatGroup: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views, only what the compared function reads is declared
#pragma once

#include <cstddef>
#include <cstdint>

class BSHandleRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    virtual ~BSHandleRefObject();  // 00

    std::uint32_t refCount;  // 08
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

struct ActorHandle
{
    std::uint32_t handle;  // 00
};

// The handle that belongs to no reference.
extern const std::uint32_t g_invalidHandle219e55c;

ActorHandle* CreateRefHandle17e4b0(ActorHandle* a_handle, Actor* a_actor);

struct CombatTarget
{
    std::uint32_t targetHandle;  // 00
    std::uint8_t  unk04[0xA4];   // 04
};
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

template <class T>
class BSTArray
{
public:
    T& operator[](std::uint32_t a_index) { return data[a_index]; }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

class CombatGroup
{
public:
    void RemoveTarget(Actor* a_actor);

    std::uint32_t          groupID;     // 00
    std::uint32_t          groupIndex;  // 04
    BSTArray<CombatTarget> targets;     // 08

private:
    void RemoveTarget821480(std::uint32_t a_index);
};
