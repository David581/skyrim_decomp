// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; names from the symbol files of sibling builds through merged units; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names are labelled below
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_8_f5_mbstarray-nipoint3math-nipoint3ops-nipoint3.cpp:151
// The adapted bodies of the constructors of the grenade and of its decal group: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSDecalGroup, permanentGroup, manualSaveLoad, decalGroups, pendingDecals, DECAL_CREATION_DATA, GrenadeProjectile, decalGroup, collisionGroupReset, GrenadeProjectile::decalGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// kGrenadeProjectileForm, kPi, kSqrtHalf, a_permanent, a_manualSaveLoad, a_size, a_data: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include "bscore/BSTArray_3c39c0.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/refs/Projectile_7f8a50.h"

struct DECAL_CREATION_DATA;

// The decals a projectile has left behind.
class BGSDecalGroup
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BGSDecalGroup(bool a_permanent, bool a_manualSaveLoad) : permanentGroup(a_permanent), manualSaveLoad(a_manualSaveLoad) {}

    bool                           permanentGroup;  // 00
    bool                           manualSaveLoad;  // 01
    BSTArray<std::uint32_t>        decalGroups;     // 08
    BSTArray<DECAL_CREATION_DATA*> pendingDecals;   // 20
};
static_assert(sizeof(BGSDecalGroup) == 0x38, "BGSDecalGroup size");

// A projectile that is thrown or laid and goes off on its own.
class GrenadeProjectile : public Projectile
{
public:
    explicit GrenadeProjectile(const LaunchData& a_data);  // compared: 0x7eb640

    BGSDecalGroup* decalGroup;           // 1E0
    bool           collisionGroupReset;  // 1E8
};
static_assert(sizeof(GrenadeProjectile) == 0x1F0, "GrenadeProjectile size");
