// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor: EXE_RTTI
// Actor::sub_1405EE6A0, Actor::criticalStage, Actor::currentProcess, ActorProcess, SetFaceNodeSkinned: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState, ActorState::ActorState1, ActorState::ActorState1::lifeState, ActorState::actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Slot00 to Actor::Slot99, Actor::Function17fcd0, Actor::Function6a1170, Actor::actorState, Actor::unk08, Actor::unkD0, Actor::unkF4, ActorState::unk00, ActorState::ActorState1::unk00, ActorState::ActorState1::unk19, ActorProcess::Function728750, ActorProcess::Function71fe60, ActorProcess::Function6f5ec0, Object693a00, Object693a00::Function10527f0, Object693a00::Function1053180, TaskQueueInterface, TaskQueueInterface::Function668da0, Function6e49e0, g_taskQueue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

class Object693a00
{
public:
    // Applies flag bits to the 3D object during critical stage 1.
    void Function10527f0(std::uint32_t a_flags);
    // Resets the float property on the 3D object during critical stage 1.
    void Function1053180(float a_value);
};

class ActorProcess
{
public:
    // Sets whether the face node is skinned.
    void SetFaceNodeSkinned(bool a_skinned);
    // Clears process state during disintegration/ash critical stages.
    void Function728750();
    // Updates process equipment/effect state during disintegration stages.
    void Function71fe60();
    // Handles post-stage cleanup for dying actors.
    void Function6f5ec0(Actor* a_actor);
};

class TaskQueueInterface
{
public:
    // Defers the critical-stage update to the main thread task queue.
    void Function668da0(Actor* a_actor);
};

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t unk00 : 21;
        std::uint32_t lifeState : 4;
        std::uint32_t unk19 : 7;
    };

    std::uint64_t unk00;
    ActorState1   actorState1;
};
static_assert(offsetof(ActorState, actorState1) == 0x8, "ActorState::actorState1 offset");

class Actor
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();  // 0x328
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual Object693a00* Slot70();  // 0x380
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99(bool a_arg);  // 0x4C8

    // Releases reference handles associated with the actor during disintegration.
    void Function17fcd0(std::uint32_t a_arg1, std::uint32_t a_arg2);
    // Performs dying-state cleanup before delegating to the process.
    void Function6a1170();

    // Updates actor 3D and process state according to criticalStage.
    void sub_1405EE6A0();

    std::uint8_t  unk08[184];
    ActorState    actorState;
    std::uint8_t  unkD0[32];
    std::uint32_t criticalStage;
    std::uint32_t unkF4;
    ActorProcess* currentProcess;
};
static_assert(offsetof(Actor, actorState) == 0xC0, "Actor::actorState offset");
static_assert(offsetof(Actor, criticalStage) == 0xF0, "Actor::criticalStage offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Checks whether this update must be deferred via the task queue.
bool Function6e49e0();

extern TaskQueueInterface* g_taskQueue;
