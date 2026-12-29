// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layout, slots and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_b_o2.cpp:72
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013a5e0.cpp:862 (BGSDestructibleObjectForm::SpawnExplosionsAtBlastNodes, its parameters)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140114fe0.cpp:190 (SpawnExplosionData, Explosion::SpawnExplosion)
// BGSDestructibleObjectForm, BGSDestructibleObjectForm::data, DestructibleObjectData, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpawnExplosionsAtBlastNodes, apObject, apExplosion, uiStageIndex, apRef, SpawnExplosionData, pExplosionBase, pCell, pOwnerRef, pExplodedRef, pSpawnRef, pSpell, pEffect, pCaster, Origin, Rotation, fScale, SpawnExplosion, arData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Explosion, BGSExplosion, BSRangeNode: EXE_RTTI
// Functionfdd820, a_index: GUESS(low); as in the merged gamebryo/nimain/BSRangeNode_fdd820.h
// NiRTTI_BSBlastNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; its record in the image carries the name
// BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent: from declarations/BaseFormComponent.h, labelled there
// NiAVObject, NiNode, NiRTTI: from gamebryo/nimain/NiAVObject_fd90b0.h, labelled there
// NiPoint3, NiMatrix3: from gamebryo/nimain/NiPoint3_7fe600.h, labelled there
// TESObjectREFR, TESObjectCELL: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BaseFormComponent.h"
#include "gamebryo/nimain/NiAVObject_fd90b0.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class BGSExplosion;
struct DestructibleObjectData;

// A node that is shown only while an index lies inside its range. Partial view: the merged BSRangeNode_fdd820.h has
// the range too, but its scene classes cannot stand beside the ones used here.
class BSRangeNode : public NiNode
{
public:
    // Shows or hides the node for the given index and reports whether it is shown.
    bool Functionfdd820(std::uint8_t a_index);  // external: 0xfdd820
};

// The type record of BSBlastNode, the range nodes at which explosions go off.
extern const NiRTTI NiRTTI_BSBlastNode;  // external: 0x332e180

// What an explosion starts with. Partial view: what may follow the scale is left out.
struct SpawnExplosionData
{
    // Clears what is optional; the caller fills in the rest.
    SpawnExplosionData() :
        pOwnerRef(nullptr),
        pExplodedRef(nullptr),
        pSpawnRef(nullptr),
        pSpell(nullptr),
        pEffect(nullptr),
        pCaster(nullptr),
        fScale(1.0f)
    {}

    BGSExplosion*  pExplosionBase;  // 00
    TESObjectCELL* pCell;           // 08
    TESObjectREFR* pOwnerRef;       // 10
    TESObjectREFR* pExplodedRef;    // 18
    TESObjectREFR* pSpawnRef;       // 20
    void*          pSpell;          // 28
    void*          pEffect;         // 30
    void*          pCaster;         // 38
    NiPoint3       Origin;          // 40
    NiMatrix3      Rotation;        // 4C
    float          fScale;          // 70
};
static_assert(offsetof(SpawnExplosionData, Origin) == 0x40, "SpawnExplosionData::Origin offset");
static_assert(offsetof(SpawnExplosionData, Rotation) == 0x4C, "SpawnExplosionData::Rotation offset");
static_assert(offsetof(SpawnExplosionData, fScale) == 0x70, "SpawnExplosionData::fScale offset");

// An explosion in the world. Partial view: only the function that makes one.
class Explosion
{
public:
    static Explosion* SpawnExplosion(SpawnExplosionData& arData);  // external: 0x7e42b0
};

// The part of a form that says what happens to it when it is damaged.
class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    ~BGSDestructibleObjectForm() override;                  // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    // Sets off the explosion at every blast node of the object that is shown at the stage; returns how many went off.
    unsigned int SpawnExplosionsAtBlastNodes(NiAVObject* apObject, BGSExplosion* apExplosion, unsigned int uiStageIndex, TESObjectREFR* apRef);  // compared: 0x1d45b0

    DestructibleObjectData* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");
