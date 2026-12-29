// Source exposure: mixed (names and declarations from community headers; sibling symbol map; base classes and sizes from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneAction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSSceneAction::Unk_02, BGSSceneAction::ClearFlags, BGSSceneAction::Unk_0B, BGSSceneAction::Unk_10, BGSSceneAction::Unk_11, actorID, startPhase, endPhase, unk15, unk16, index, unk1C, BGSScene, BGSScene::parentQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags10, flags14, Unk_05: GUESS(low); the community header calls them flags, unk14 and Loops
// Unk_03, Unk_08, Unk_0A, Unk_0C, Unk_0D, Unk_12, Unk_13: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_01, Unk_06, Unk_07, Unk_09, Unk_0E, Unk_0F: GUESS(low); virtual slots that the compared functions do not use, with other names in the community header
// TESQuest::GetAlias: SYMBOLS(tesv-2013-map); declared in TESQuest_3d31f0.h
// kNoActor, a_scene: GUESS(low)
#pragma once

#include <cstdint>

class BGSScene;

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();                     // 00
    virtual void Unk_01();                         // 01
    virtual void Unk_02(BGSScene* a_scene);        // 02; compared: 0x3aaf20
    virtual void Unk_03();                         // 03
    virtual void ClearFlags();                     // 04; compared: 0x3aaf60
    virtual bool Unk_05();                         // 05
    virtual void Unk_06();                         // 06
    virtual void Unk_07();                         // 07
    virtual void Unk_08();                         // 08
    virtual void Unk_09();                         // 09
    virtual void Unk_0A();                         // 0A
    virtual void Unk_0B();                         // 0B; compared: 0x3ab090
    virtual void Unk_0C();                         // 0C
    virtual void Unk_0D();                         // 0D
    virtual void Unk_0E();                         // 0E
    virtual void Unk_0F();                         // 0F
    virtual void Unk_10();                         // 10; compared: 0x3ab120
    virtual void Unk_11();                         // 11; compared: 0x3ab130
    virtual void Unk_12();                         // 12
    virtual void Unk_13();                         // 13

    std::uint32_t actorID;     // 08; the ID of the alias in the quest of the scene
    std::uint16_t startPhase;  // 0C
    std::uint16_t endPhase;    // 0E
    std::uint32_t flags10;     // 10
    std::uint8_t  flags14;     // 14
    std::uint8_t  unk15;       // 15
    std::uint16_t unk16;       // 16
    std::uint32_t index;       // 18
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");
