// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations; the image's run-time type information; merged units; the sources of the included headers).
// Code origin: declarations as labelled below; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400a0000_1_o2.cpp:50 (IsDeleted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400a0000_1_o2.cpp:154 (GetLoadFlag5 and SetLoadFlag5)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403bb0b0.cpp:40 resembles IsDeleted (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:42933 resembles IsDeleted (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: GetLoadFlag5, SetLoadFlag5 and IsDeleted follow the members of BGSLoadFormData and TESForm with these names in the cited file (CC0-1.0).
// ExtraItemDropper, ExtraPackageData, ExtraPackage, ExtraTresPassPackage, ExtraPlayerCrimeList, TrespassPackage: EXE_RTTI STANDIN; partial views
// ExtraItemDropper::dropper, ExtraPackageData::actorPackageData, ExtraTresPassPackage::pack, ExtraPlayerCrimeList::crimes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraPackage::package: GUESS(low); the name of the merged unit skyrim_shared/extradata/ExtraDataList_161610.h
// Crime: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// Crime::AddActorToKnowList: GUESS(low); the name of the merged unit skyrim_shared/actors/Actor_68fb70.h
// GetLoadFlag5, SetLoadFlag5, IsDeleted: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HasChange, g_extraChangeFlags2076db0, kLoadFlag5, kDeletedBit, a_buffer, a_actor, a_type, a_set, a_form: GUESS(low)
// ExtraDataList, BSExtraData, ExtraDataType, BGSLoadFormBuffer, ActorPackageData, TESPackage, TESForm, ObjectRefHandle, ActorHandle, BSSimpleList: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList.h"
#include "skyrim/ai/ActorPackageData_178f70.h"
#include "skyrim/ai/TESPackage_69ff80.h"
#include "skyrim_shared/extradata/ExtraDataList_2f3bf0.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"
#include "skyrim_shared/saveload/BGSLoadFormBuffer_5d84e0.h"

// Something the player has done and who knows of it. Partial view: only the function that is called here.
class Crime
{
public:
    void AddActorToKnowList(const ActorHandle& a_actor);  // callee at 0x7b7210
};

// The package an actor runs against a trespasser. Partial view.
class TrespassPackage : public TESPackage
{
};

// Who dropped the item.
class ExtraItemDropper : public BSExtraData
{
public:
    ObjectRefHandle dropper;  // 10
};
static_assert(offsetof(ExtraItemDropper, dropper) == 0x10, "ExtraItemDropper::dropper offset");

// What an actor keeps for the package it runs.
class ExtraPackageData : public BSExtraData
{
public:
    ActorPackageData* actorPackageData;  // 10
};
static_assert(offsetof(ExtraPackageData, actorPackageData) == 0x10, "ExtraPackageData::actorPackageData offset");

// The package an actor runs.
class ExtraPackage : public BSExtraData
{
public:
    TESPackage* package;  // 10
};
static_assert(offsetof(ExtraPackage, package) == 0x10, "ExtraPackage::package offset");

// The trespass package of an actor.
class ExtraTresPassPackage : public BSExtraData
{
public:
    TrespassPackage* pack;  // 10
};
static_assert(offsetof(ExtraTresPassPackage, pack) == 0x10, "ExtraTresPassPackage::pack offset");

// The crimes kept with an actor.
class ExtraPlayerCrimeList : public BSExtraData
{
public:
    BSSimpleList<Crime*>* crimes;  // 10
};
static_assert(offsetof(ExtraPlayerCrimeList, crimes) == 0x10, "ExtraPlayerCrimeList::crimes offset");

// The change flags that go with each type of extra data, by type.
extern const std::uint32_t g_extraChangeFlags2076db0[];  // data at 0x2076db0

// Bit of BGSLoadFormData::unkFlags; it is set while the package data of an actor is set up. What it stands for is not established.
constexpr std::uint16_t kLoadFlag5 = 1 << 5;

// Bit of TESForm::formFlags by number.
constexpr std::uint32_t kDeletedBit = 5;

// Tells whether the save holds extra data of a type.
inline bool HasChange(const BGSLoadFormBuffer* a_buffer, ExtraDataType a_type)
{
    return (a_buffer->changeFlags & g_extraChangeFlags2076db0[static_cast<std::uint32_t>(a_type)]) != 0;
}

// Tells whether kLoadFlag5 is set.
inline bool GetLoadFlag5(const BGSLoadFormBuffer* a_buffer)
{
    return (a_buffer->unkFlags & kLoadFlag5) != 0;
}

// Sets or clears kLoadFlag5.
inline void SetLoadFlag5(BGSLoadFormBuffer* a_buffer, bool a_set)
{
    if (a_set) {
        a_buffer->unkFlags |= kLoadFlag5;
    } else {
        a_buffer->unkFlags &= ~kLoadFlag5;
    }
}

// Tells whether a form is marked as deleted.
inline bool IsDeleted(const TESForm* a_form)
{
    return ((a_form->formFlags >> kDeletedBit) & 1) != 0;
}
