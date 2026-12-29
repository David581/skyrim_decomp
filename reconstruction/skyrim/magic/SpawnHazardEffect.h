// Source exposure: mixed (fo4 sibling; f3 sibling resemblance; the pinned image listing; community declarations).
// Adapted bodies: SpawnHazardEffect::HandleQueuedStart, from fo4-private@1b765c70 src/Game/Magic/SpawnHazardEffect.cpp:52 (author-permission), adapted to target observations. The handle, smart-pointer and counted-reference declarations come from the included skyrim_shared/refs/BSPointerHandleLookup.h, labelled there. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (both CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Origin: independently decoded target, anonymous sibling hint, and public declarations.
// SpawnHazardEffect::HandleQueuedStart: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Game/Magic/SpawnHazardEffect.cpp:52
// ActiveEffect, SpawnHazardEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); declaration adapted from include/RE/A/ActiveEffect.h and include/RE/A/ActiveEffectReferenceEffectController.h, include/RE/S/SpawnHazardEffect.h.
// names: GUESS(low); original source names are uncertain.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstdint>
#include <cstddef>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class ActiveEffect;
struct Point3 { float x, y, z; };
struct EffectController { virtual ~EffectController(); ActiveEffect* effect; unsigned target; Point3 windPoint; };
struct SoundHandle { unsigned soundID; bool assumeSuccess; unsigned char pad; unsigned short pad2; unsigned state; };
class ActiveEffect {
public:
    virtual void HandleQueuedStart();
    EffectController hitEffectController;
    SoundHandle persistentSound;
    unsigned caster;
    void* sourceNode;
    void* spell;
    void* effect;
    void* target;
    void* source;
    void* hitEffects;
    void* displacementSpell;
    float elapsedSeconds, duration, magnitude;
    unsigned flags, conditionStatus;
    unsigned short uniqueID, pad86;
    unsigned castingSource;
};

// SpawnHazardEffect::Function666c00, spActorCause, hHazard, Hazard, Hazard::Function7edef0, Hazard_5c8c10, HazardManager, HazardPtr, unk08, unk1B, unk1C: GUESS(low)
// TESForm, formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the included skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
class TESForm {
public:
    virtual ~TESForm();
    std::uint8_t unk08[8];
    std::uint32_t formFlags;       // 10
    std::uint32_t formID;          // 14
    std::uint16_t inGameFormFlags; // 18
    std::uint8_t formType;         // 1A
    std::uint8_t unk1B;            // 1B
    std::uint32_t unk1C;           // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Hazard : public TESForm, public BSHandleRefObject {
public:
    void Function7edef0();
};

class Hazard_5c8c10 : public Hazard {
};

using HazardManager = BSPointerHandleManagerInterface<Hazard_5c8c10>;
using HazardPtr = BSPointerHandleSmartPointer<HazardManager>;

class SpawnHazardEffect : public ActiveEffect {
public:
    void HandleQueuedStart() override;
    void SpawnHazard();
    void Function666c00();

    void* spActorCause; // 90
    BSPointerHandle<Hazard_5c8c10> hHazard; // 98
};
static_assert(offsetof(SpawnHazardEffect, spActorCause) == 0x90, "spActorCause offset");
static_assert(offsetof(SpawnHazardEffect, hHazard) == 0x98, "hHazard offset");
