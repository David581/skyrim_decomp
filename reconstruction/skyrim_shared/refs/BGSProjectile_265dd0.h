// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; the sibling sources that the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProjectile, BSFadeNode, NiAVObject: EXE_RTTI STANDIN; partial views
// BGSProjectile::Clone3D, BGSProjectile::UnClone3D: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProjectileData, types, kBeam, IsBeam, a_ref, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, formID, Projectile, InventoryEntryData, InventoryEntryData::object, spell, MagicItem, NiAVObject::flags, kIgnoreFade, currentFade: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views. The community layout puts the members of the projectile eight bytes earlier
// TESForm, TESObject, TESBoundObject, TESFullName, TESModel: from unmapped/support/TESGlobal_3409a0.h; NiObject: from gamebryo/nimain/NiObject_150ed00.h; NiCloningProcess: from gamebryo/nimain/NiCloningProcess_21ff50.h; TESDataHandler: from skyrim_shared/forms/TESDataHandler_219ded8.h; ClonePools: from unmapped/support/FreeFunction_6e63a0.h; labelled there
// BGSSaveLoadGame, unk340, gBGSSaveLoadGame: STANDIN GUESS(low); the name merged units give the pointer at 0x3223e18
// inventoryEntry, GetPooledClone, IsUnk340Bit1, a_model, cloning, clone, loaded, model, projectile, a_pools, fadeNode, the other unk members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiCloningProcess_21ff50.h"
#include "gamebryo/nimain/NiObject_150ed00.h"
#include "skyrim_shared/forms/TESDataHandler_219ded8.h"
#include "unmapped/support/FreeFunction_6e63a0.h"
#include "unmapped/support/TESGlobal_3409a0.h"

class MagicItem;

// Partial view.
class NiAVObject : public NiObject
{
public:
    static constexpr std::uint32_t kIgnoreFade = 1 << 15;

    std::uint8_t  unk010[0xE4];  // 010
    std::uint32_t flags;         // 0F4
    std::uint8_t  unk0F8[0x18];  // 0F8
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

// Partial view: the classes between it and the scene object are left out.
class BSFadeNode : public NiAVObject
{
public:
    std::uint8_t unk110[0x20];  // 110
    float        currentFade;   // 130
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");

// An item with its extra data. Partial view.
struct InventoryEntryData
{
    TESBoundObject* object;  // 00
};

class TESObjectREFR : public TESForm
{
};

// A projectile in the world. Partial view.
class Projectile : public TESObjectREFR
{
public:
    std::uint8_t        unk020[0x130];   // 020
    InventoryEntryData* inventoryEntry;  // 150, the item that flies, when it is one
    std::uint64_t       unk158;          // 158
    MagicItem*          spell;           // 160
};
static_assert(offsetof(Projectile, inventoryEntry) == 0x150, "Projectile::inventoryEntry offset");
static_assert(offsetof(Projectile, spell) == 0x160, "Projectile::spell offset");

class BGSSaveLoadGame
{
public:
    bool IsUnk340Bit1() const { return (unk340 >> 1) & 1; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t unk340;         // 340
};
extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18

// Hands out a copy of a loaded model that was made in advance, or null when there is none.
NiAVObject* GetPooledClone(ClonePools* a_pools, NiAVObject* a_model);  // callee at 0x222540

struct BGSProjectileData
{
    enum Type
    {
        kBeam = 1 << 2
    };

    std::uint32_t flags : 16;  // 00:00
    std::uint32_t types : 7;   // 00:16
    std::uint32_t unk00 : 9;   // 00:23
};

// The base form of a projectile. Partial view: the bases after the model are left out.
class BGSProjectile :
    public TESBoundObject,  // 000
    public TESFullName,     // 030
    public TESModel         // 040
{
public:
    NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3) override;  // 40, compared: 0x265dd0
    void        UnClone3D(TESObjectREFR* a_ref) override;             // 41

    bool IsBeam() const { return data.types == BGSProjectileData::kBeam; }

    std::uint8_t      unk068[0x18];  // 068
    BGSProjectileData data;          // 080
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");
