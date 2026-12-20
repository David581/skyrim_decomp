// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSContainer::ForEachResult, BSContainer::ForEachResult::kStop, BSContainer::ForEachResult::kContinue, BGSScene, BGSScene::parentQuest, TESQuest, TESQuest::CreateRefHandleByAliasID, a_aliasID, TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BGSSceneAction, BGSSceneAction::FacesTarget, BGSSceneAction::actorID, BGSSceneAction::unk14: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 06 and the offsets of RE/B/BGSSceneAction.h; the CrashLogger PDB type BGSSceneAction (types/BGSSceneAction.h) has the same layout
// BGSSceneAction::Slot00 to BGSSceneAction::Slot05, BGSSceneAction::unk0C: STANDIN GUESS(low)
// a_action, SceneActionFacing3a9d90, SceneActionFacing3a9d90::Function3a9d90, SceneActionFacing3a9d90::scene, SceneActionFacing3a9d90::refr, SceneActionFacing3a9d90::facesTarget, SceneActionFacing3a9d90::unk11: GUESS(low); no direct caller and no vftable holds it; the merged unit skyrim_shared/quest/SceneActorPair3a9e90_3a9e90.h has the same shape
// BGSScene::unk00, TESForm::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TESQuest
{
public:
    ObjectRefHandle& CreateRefHandleByAliasID(ObjectRefHandle& a_handle, std::uint32_t a_aliasID);
};

class BGSScene
{
public:
    std::uint8_t unk00[0x98];  // 00
    TESQuest*    parentQuest;  // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene parentQuest offset");

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class BGSSceneAction
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual bool FacesTarget() const;  // 06

    std::uint32_t actorID;     // 08
    std::uint8_t  unk0C[0x8];  // 0C
    std::uint8_t  unk14;       // 14
};
static_assert(offsetof(BGSSceneAction, actorID) == 0x08, "BGSSceneAction actorID offset");
static_assert(offsetof(BGSSceneAction, unk14) == 0x14, "BGSSceneAction unk14 offset");

class SceneActionFacing3a9d90
{
public:
    BSContainer::ForEachResult Function3a9d90(BGSSceneAction* a_action);

    BGSScene*      scene;  // 00
    TESObjectREFR* refr;   // 08
    bool           facesTarget;  // 10
    std::uint8_t   unk11[0x7];   // 11
};
static_assert(offsetof(SceneActionFacing3a9d90, facesTarget) == 0x10, "SceneActionFacing3a9d90 facesTarget offset");
