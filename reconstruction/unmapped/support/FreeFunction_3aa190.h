// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; through the included header, address library names and sibling names and code labelled there).
// Code origin: original reconstruction from the pinned image listing; actors, references, handles and arrays come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SceneAction3aa190::LoadSceneAction, SceneAction3aa190::ClearFlags, SceneAction3aa190::Loops, SceneAction3aa190::FacesTarget, SceneAction3aa190::GetType, SceneAction3aa190::ClearActiveFlags, SceneAction3aa190::GetEmotionType, SceneAction3aa190::GetEmotionValue, SceneAction3aa190::actorID, SceneAction3aa190::startPhase, SceneAction3aa190::endPhase, SceneAction3aa190::flags, SceneAction3aa190::index: CRASHLOGGER_PDB(59818@2026.10.24); members of BGSSceneAction there
// BGSSceneActionDialogue::topic, BGSScene::parentQuest, TESQuest::CreateRefHandleByAliasID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here in the partial views SceneDialogue3aa190, Scene3aa190 and SceneQuest3aa190
// ForEachResult3aa190, kStop, kContinue, SceneAction3aa190, SceneDialogue3aa190, Scene3aa190, SceneQuest3aa190, SceneSpeaker3aa190, SceneActionVisitor3aa190, Slot02 to Slot11, EndAction, IsSaying, active, finished, unk15 to unk1C, unk00 to unk90, kDialogue, scene, ref, type, Function3aa190, a_scene, a_topic, a_aliasID, a_action, a_actions, a_visitor: GUESS(low)
#pragma once

#include "../../skyrim/ai/Actor.h"

class TESTopic;
struct Scene3aa190;

// What a visitor answers after each element.
enum class ForEachResult3aa190 : std::uint32_t
{
    kStop,
    kContinue
};

// The game's BGSSceneAction. The merged declarations of it give the type query no result.
class SceneAction3aa190
{
public:
    static constexpr std::uint32_t kDialogue = 0;  // the type of an action that says a topic

    virtual ~SceneAction3aa190();                 // 00
    virtual void          LoadSceneAction();      // 01
    virtual void          Slot02();               // 02
    virtual void          Slot03();               // 03
    virtual void          ClearFlags();           // 04
    virtual bool          Loops();                // 05
    virtual bool          FacesTarget();          // 06
    virtual std::uint32_t GetType();              // 07
    virtual void          Slot08();               // 08
    virtual void          Slot09();               // 09
    virtual void          Slot0A();               // 0A
    virtual void          ClearActiveFlags();     // 0B
    virtual void          Slot0C();               // 0C
    virtual void          Slot0D();               // 0D
    virtual void          GetEmotionType();       // 0E
    virtual void          GetEmotionValue();      // 0F
    virtual void          Slot10();               // 10
    virtual void          EndAction(Scene3aa190* a_scene);  // 11

    std::uint32_t actorID;       // 08
    std::uint16_t startPhase;    // 0C
    std::uint16_t endPhase;      // 0E
    std::uint32_t flags;         // 10
    std::uint8_t  active : 1;    // 14
    std::uint8_t  finished : 1;  // 14, bit 1
    std::uint8_t  unk15;         // 15
    std::uint16_t unk16;         // 16
    std::uint32_t index;         // 18
    std::uint32_t unk1C;         // 1C
};
static_assert(sizeof(SceneAction3aa190) == 0x20, "SceneAction3aa190 size");

// The game's BGSSceneActionDialogue; its members after the topic are left out.
class SceneDialogue3aa190 : public SceneAction3aa190
{
public:
    TESTopic* topic;  // 20
};

class SceneQuest3aa190
{
public:
    ObjectRefHandle CreateRefHandleByAliasID(std::uint32_t a_aliasID);  // callee at 0x3d8590
};

// The game's BGSScene up to its quest.
struct Scene3aa190
{
    std::uint64_t     unk00;        // 00
    std::uint64_t     unk08;        // 08
    std::uint64_t     unk10;        // 10
    std::uint64_t     unk18;        // 18
    std::uint64_t     unk20;        // 20
    std::uint64_t     unk28;        // 28
    std::uint64_t     unk30;        // 30
    std::uint64_t     unk38;        // 38
    std::uint64_t     unk40;        // 40
    std::uint64_t     unk48;        // 48
    std::uint64_t     unk50;        // 50
    std::uint64_t     unk58;        // 58
    std::uint64_t     unk60;        // 60
    std::uint64_t     unk68;        // 68
    std::uint64_t     unk70;        // 70
    std::uint64_t     unk78;        // 78
    std::uint64_t     unk80;        // 80
    std::uint64_t     unk88;        // 88
    std::uint64_t     unk90;        // 90
    SceneQuest3aa190* parentQuest;  // 98
};
static_assert(offsetof(Scene3aa190, parentQuest) == 0x98, "Scene3aa190::parentQuest offset");

// The question to the merged AIProcess for the topic it is saying.
class SceneSpeaker3aa190 : public AIProcess
{
public:
    const TESTopic* GetTopic() const;  // callee at 0x6ea7f0

    // Whether the actor is saying this topic.
    bool IsSaying(const TESTopic* a_topic) const { return GetTopic() == a_topic; }
};

// Ends the running action of one type that a reference has in a scene.
struct SceneActionVisitor3aa190
{
    ForEachResult3aa190 operator()(SceneAction3aa190* a_action) const;

    Scene3aa190*   scene;  // 00
    TESObjectREFR* ref;    // 08
    std::uint32_t  type;   // 10
};

ForEachResult3aa190 Function3aa190(const BSTArray<SceneAction3aa190*, BSTArrayHeapAllocator>& a_actions, const SceneActionVisitor3aa190& a_visitor);  // compared: 0x3aa190
