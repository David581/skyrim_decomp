// Source exposure: mixed (sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the cited sibling body; names, fields and constants from the pinned image listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261
// NiAVObject, BSXFlags, GetBSXFlags, BSFadeNode, VisitCollisionObjectTree: CRASHLOGGER_PDB(59818@2026.10.24)
// CollisionVisitorData, VisitCallback, bhkWorldObject, current, intoChildren, command, option, unk14, unk18, unk20, unk28, gap00: GUESS(low) STANDIN
// value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RunCollisionCommandC, collisionCommandCallback20d1710, kHavokFlag, kCommandC, HavokFlagOf, issued: GUESS(low)
// body shape (flag helper, force or flagged object, context, guarded callback; body adapted, name not taken from it): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkWorldObject;

// The context handed to every collision object a tree walk visits.
struct CollisionVisitorData
{
    // 00
    void*         current;
    // 08
    bool          intoChildren;
    // 0C
    std::uint32_t command;
    // 10
    std::uint32_t option;
    // 14
    std::uint32_t unk14;
    // 18
    void*         unk18;
    // 20
    void*         unk20;
    // 28
    std::uint32_t unk28;
};
static_assert(0x30 == sizeof(CollisionVisitorData), "visitor context size");
static_assert(0x0C == offsetof(CollisionVisitorData, command), "command offset");

using VisitCallback = void (*)(bhkWorldObject*, CollisionVisitorData*);

// The callback the command C walk hands to each collision object (may be unset).
extern VisitCallback collisionCommandCallback20d1710;

class BSXFlags
{
public:
    static constexpr std::uint32_t kHavokFlag = 0x2;

    // 00
    std::uint8_t  gap00[0x18];
    // 18
    std::uint32_t value;
};
static_assert(0x18 == offsetof(BSXFlags, value), "flag word offset");

class NiAVObject
{
public:
    BSXFlags* GetBSXFlags();

    static void VisitCollisionObjectTree(
        NiAVObject* object,
        CollisionVisitorData* data,
        VisitCallback callback);
};

// Placeholder for the queue's class name; the function below is a free function.
class BSFadeNode
{
};

bool RunCollisionCommandC(NiAVObject* object, bool option, bool intoChildren, bool force);
