// Source exposure: mixed (adapted from the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_8_o2.cpp:1289
// CombatMagicCasterReanimate: EXE_RTTI
// CombatMagicCasterReanimate::CheckStartCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatMagicCasterReanimate::FindTarget, CombatProjectileAimController, CombatProjectileAimController::SetTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatMagicCasterReanimate::targetHandle, CombatProjectileAimController::targetHandle, CombatProjectileAimController::unk00: GUESS(low); roles read from the listing
// CombatMagicCasterReanimate::aimController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer: GUESS(low); the names of the merged unit skyrim_shared/saveload/HandleManager18ff80_442be0.h
// TESForm_837980, ActorHandle_837980, ActorPointer18ff80::Reset: GUESS(low)
// ActorPointer18ff80: GUESS(low); the name of the merged unit skyrim/magic/CommandEffect_5c4d80.h
// TESForm_837980::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of its TESForm
// kLifeStateMask, kLifeStateDead, kFormFlagsDeletedOrDisabled: GUESS(low); bits read from the listing
// CombatController_834000, CombatMagicCaster_834000 and the types they use: from the shared header CombatBlackboard_834000.h, labelled there
#pragma once

#include "CombatBlackboard_834000.h"

constexpr std::uint32_t kLifeStateMask = 0x1E00000;
constexpr std::uint32_t kLifeStateDead = 0x400000;
constexpr std::uint32_t kFormFlagsDeletedOrDisabled = 0x820;

// The start of a form with its flags named; the TESForm of CombatActorRef.h leaves them unnamed.
struct TESForm_837980
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t formFlags;    // 10
};
static_assert(offsetof(TESForm_837980, formFlags) == 0x10, "TESForm_837980::formFlags offset");

template <class T>
class HandleManager18ff80
{
public:
    // The image holds a second copy of the lookup at 0x18ff80; it is written here as a call to the first and is not compared.
    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleManagerInterface<T>::GetSmartPointer(a_handle, a_out);
    }
};

// A reference-counting pointer that is set from a handle.
class ActorPointer18ff80 : public NiPointer<Actor>
{
public:
    explicit ActorPointer18ff80(const BSPointerHandle<Actor>& a_handle) { Reset(a_handle); }

    void Reset(const BSPointerHandle<Actor>& a_handle) { HandleManager18ff80<Actor>::GetSmartPointer(a_handle, *this); }
};

// A handle that functions return through memory; the BSPointerHandle of CombatActorRef.h has no constructor.
class ActorHandle_837980 : public BSPointerHandle<Actor>
{
public:
    ActorHandle_837980(const ActorHandle_837980& a_rhs) { handle = a_rhs.handle; }
};

class CombatProjectileAimController
{
public:
    void SetTarget(BSPointerHandle<Actor> a_target) { targetHandle = a_target; }

    std::uint8_t           unk00[0x30];   // 00
    BSPointerHandle<Actor> targetHandle;  // 30
};
static_assert(offsetof(CombatProjectileAimController, targetHandle) == 0x30, "CombatProjectileAimController::targetHandle offset");

class CombatMagicCasterReanimate : public CombatMagicCaster_834000
{
public:
    bool CheckStartCast(CombatController_834000* a_controller) override;  // 06, compared: 0x837980

    static ActorHandle_837980 FindTarget(CombatController_834000* a_controller, CombatInventoryItemMagic* a_item);  // callee at 0x837d80, declared only

    CombatProjectileAimController* aimController;  // 20
    BSPointerHandle<Actor>         targetHandle;   // 28
};
static_assert(offsetof(CombatMagicCasterReanimate, targetHandle) == 0x28, "CombatMagicCasterReanimate::targetHandle offset");
