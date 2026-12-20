// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSContainer::ForEachResult, BSContainer::ForEachResult::kStop, BSContainer::ForEachResult::kContinue, BGSScene, BGSScene::parentQuest, TESQuest, TESQuest::CreateRefHandleByAliasID, a_aliasID, TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BGSSceneAction, BGSSceneAction::GetEmotionType, BGSSceneAction::GetEmotionValue, BGSSceneAction::actorID, EmotionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 0E and 0F and the offsets of RE/B/BGSSceneAction.h; the CrashLogger PDB vftable type BGSSceneAction_vtbl names the same slots
// BGSSceneAction::Slot00 to BGSSceneAction::Slot0D: STANDIN GUESS(low)
// a_action, SceneActionEmotion3a9c70, SceneActionEmotion3a9c70::Function3a9c70, SceneActionEmotion3a9c70::scene, SceneActionEmotion3a9c70::refr, SceneActionEmotion3a9c70::emotionType, SceneActionEmotion3a9c70::emotionValue: GUESS(low); no direct caller and no vftable holds it; the merged unit skyrim_shared/quest/SceneActorPair3a9e90_3a9e90.h has the same shape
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

enum class EmotionType : std::uint32_t
{
};

class BGSSceneAction
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual EmotionType   GetEmotionType() const;   // 0E
    virtual std::uint32_t GetEmotionValue() const;  // 0F

    std::uint32_t actorID;  // 08
};
static_assert(offsetof(BGSSceneAction, actorID) == 0x08, "BGSSceneAction actorID offset");

class SceneActionEmotion3a9c70
{
public:
    BSContainer::ForEachResult Function3a9c70(BGSSceneAction* a_action);

    BGSScene*      scene;  // 00
    TESObjectREFR* refr;   // 08
    EmotionType    emotionType;   // 10
    std::uint32_t  emotionValue;  // 14
};
static_assert(offsetof(SceneActionEmotion3a9c70, emotionValue) == 0x14, "SceneActionEmotion3a9c70 emotionValue offset");
