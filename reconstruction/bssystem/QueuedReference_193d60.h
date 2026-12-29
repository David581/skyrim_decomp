// Source exposure: mixed (the public Fallout 4 sibling decompilation; sibling symbol map; community headers; CrashLogger PDB names; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling body and from merged units; layouts, offsets and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_2_f4.cpp:223
// QueuedReference, QueuedReference::DoAttach3D, TESObjectREFR and their members: from QueuedReference_193770.h and the headers it includes, labelled there; the merged unmapped/support/QueuedTree_198480.h calls the same function FinishReference
// LoadAddonNodes, apRef, apNode, DecQueuedDistantRefCount, BGSLargeRefData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESBoundObject, NiExtraData, NiExtraData::name, BSXFlags, BSXFlags::value, TESObjectCELL, TESWorldSpace, TESWorldSpace::largeRefData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ModelLoader: STANDIN SYMBOLS(tesv-2013-map); as in the merged bscore/ModelLoader.h
// DecrementQueuedRefs, DecrementCriticalQueuedRefs, Function2c5ca0, Function290f90, Function197aa0, Function196cc0: GUESS(low); the names of the merged units that hold these functions
// kAddonBit, HasAddonNodes, kNoAddonNodesBit, kDeletedBit, kDisabledBit, kDistantObjectBit, kHasChildRefsBit, kModelAttached, g_bsxFlagsName3327878, g_modelLoader219e5e8, a_ref, a_context, a_object, a_handle, unk000, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "QueuedReference_193770.h"
#include "skyrim_shared/world/FlagWord.h"

// Something that a reference can place in the world. Partial view: its own members are left out.
class TESBoundObject : public TESForm
{
};

// Data that is attached to an object of the scene under a name.
class NiExtraData : public NiObject
{
public:
    BSFixedString name;  // 10
};

// The flags that a model file carries for the game.
class BSXFlags : public NiExtraData
{
public:
    static constexpr std::uint32_t kAddonBit = 4;

    // Whether the model has places where other models are added.
    bool HasAddonNodes() const { return FlagWord::IsBitSet(value, kAddonBit); }

    std::uint32_t value;  // 18
};
static_assert(offsetof(BSXFlags, value) == 0x18, "BSXFlags::value offset");

// The name under which a model keeps its flags.
extern BSFixedString g_bsxFlagsName3327878;  // data at 0x3327878

// A cell of the world. Partial view: only what is called when a queued reference is done.
class TESObjectCELL
{
public:
    // Count down the references that the cell still waits for: all of them, the ones that are no actors, and the ones
    // with a model for the distance.
    void DecrementQueuedRefs();                           // external: 0x2c9760
    void DecrementCriticalQueuedRefs();                   // external: 0x2c9800
    void DecQueuedDistantRefCount(TESObjectREFR* a_ref);  // external: 0x2c9900

    // guess: tells the distant landscape that the reference has its own model now.
    void Function2c5ca0(TESObjectREFR* a_ref);  // external: 0x2c5ca0
};

// The large references of a worldspace, which stay visible beyond the loaded cells. Partial view: no member is declared.
class BGSLargeRefData
{
public:
    // Takes a reference off the count of its cell; the last one starts the time after which the cell may go.
    void Function290f90(TESObjectREFR* a_ref);  // external: 0x290f90
};

// A world of its own, such as Tamriel. Partial view: only its large references.
class TESWorldSpace
{
public:
    std::uint8_t    unk000[0x250];  // 000
    BGSLargeRefData largeRefData;   // 250
};
static_assert(offsetof(TESWorldSpace, largeRefData) == 0x250, "TESWorldSpace::largeRefData offset");

// Loads the models that belong to the addon nodes of an object and of its children.
void Function197aa0(void* a_context, NiAVObject* a_object);  // external: 0x197aa0

// Loads models in the background and knows which references wait for one. Partial view: no member is declared.
class ModelLoader
{
public:
    // The flag of a reference that keeps its model without addon nodes.
    static constexpr std::uint32_t kNoAddonNodesBit = 7;

    // Loads what the addon nodes of a model ask for, unless the reference is marked to go without.
    void LoadAddonNodes(TESObjectREFR* apRef, NiAVObject* apNode)
    {
        if (apNode) {
            const BSXFlags* const flags = static_cast<const BSXFlags*>(apNode->GetExtraDataByName(g_bsxFlagsName3327878));
            if (flags && apRef && flags->HasAddonNodes() && !FlagWord::IsBitSet(apRef->formFlags, kNoAddonNodesBit)) {
                Function197aa0(this, apNode);
            }
        }
    }

    // Forgets the task that waits for a reference; takes the address of the reference's handle.
    void Function196cc0(void* a_handle);  // external: 0x196cc0
};

extern ModelLoader* g_modelLoader219e5e8;  // data at 0x219e5e8

// The bits of the two flag words of a form that the functions below read.
constexpr std::uint32_t kDeletedBit = 5;
constexpr std::uint32_t kDistantObjectBit = 6;  // guess: on the base object
constexpr std::uint32_t kDisabledBit = 11;
constexpr std::uint32_t kHasChildRefsBit = 2;  // of inGameFormFlags

// The model state of a reference whose model is attached to its cell.
constexpr std::int8_t kModelAttached = 2;

// Whether the reference is marked as deleted.
inline bool TESObjectREFR::IsDeleted() const { return FlagWord::IsBitSet(formFlags, kDeletedBit); }

// Whether the reference is switched off.
inline bool TESObjectREFR::IsDisabled() const { return FlagWord::IsBitSet(formFlags, kDisabledBit); }

// Whether other references hang on this one.
inline bool TESObjectREFR::HasChildRefs() const { return FlagWord::IsBitSet(inGameFormFlags, kHasChildRefsBit); }

// Whether the reference keeps its own model when it is far away.
inline bool TESObjectREFR::UsesDistant3D() const
{
    return GetVisibleDistant() && !FlagWord::IsBitSet(data.objectReference->formFlags, kDistantObjectBit) && data.objectReference->formType != FormType::Tree;
}
