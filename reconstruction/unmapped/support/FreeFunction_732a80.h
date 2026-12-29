// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through skyrim/ai/ActorProcess_722310.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess_732a80, Function732a80, Actor_732a80, FaceData_732a80, unk000, unk010, unk114, unk21A, Unk<slot>, Slot0DE, SetTarget_6e9750, AddToProcedureIndexRunning_6e9b70, SetCurrentActionComplete_6e96b0, Function72f420, ClearFurniture_71fec0, DidPathingFail_6a69e0, CreateRefHandle_17e640, Function26e680, HandleOf_732a80: GUESS(low) STANDIN
// Actor, TESObjectREFR, TESForm, BSFaceGenAnimationData, MiddleHighProcessData, SIT_SLEEP_STATE, BSPointerHandleManagerInterface: from skyrim/ai/ActorProcess_722310.h and what it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/ActorProcess_722310.h"

// The actor, with the virtual functions up to the last one used here.
class Actor_732a80 : public Actor
{
public:
    virtual void Unk0BF();  // 0BF
    virtual void Unk0C0();  // 0C0
    virtual void Unk0C1();  // 0C1
    virtual void Unk0C2();  // 0C2
    virtual void Unk0C3();  // 0C3
    virtual void Unk0C4();  // 0C4
    virtual void Unk0C5();  // 0C5
    virtual void Unk0C6();  // 0C6
    virtual void Unk0C7();  // 0C7
    virtual void Unk0C8();  // 0C8
    virtual void Unk0C9();  // 0C9
    virtual void Unk0CA();  // 0CA
    virtual void Unk0CB();  // 0CB
    virtual void Unk0CC();  // 0CC
    virtual void Unk0CD();  // 0CD
    virtual void Unk0CE();  // 0CE
    virtual void Unk0CF();  // 0CF
    virtual void Unk0D0();  // 0D0
    virtual void Unk0D1();  // 0D1
    virtual void Unk0D2();  // 0D2
    virtual void Unk0D3();  // 0D3
    virtual void Unk0D4();  // 0D4
    virtual void Unk0D5();  // 0D5
    virtual void Unk0D6();  // 0D6
    virtual void Unk0D7();  // 0D7
    virtual void Unk0D8();  // 0D8
    virtual void Unk0D9();  // 0D9
    virtual void Unk0DA();  // 0DA
    virtual void Unk0DB();  // 0DB
    virtual void Unk0DC();  // 0DC
    virtual void Unk0DD();  // 0DD
    virtual void Slot0DE();  // 0DE

    bool DidPathingFail_6a69e0() const;  // callee at 0x6a69e0
};

class FaceData_732a80 : public BSFaceGenAnimationData
{
public:
    std::uint8_t unk000[0x21A];  // 000
    bool         unk21A;         // 21A
};
static_assert(offsetof(FaceData_732a80, unk21A) == 0x21A, "FaceData_732a80::unk21A offset");

class AIProcess_732a80
{
public:
    bool Function732a80(Actor_732a80* a_actor, TESObjectREFR* a_furniture);  // compared: 0x732a80

    void SetTarget_6e9750(Actor* a_actor, const ObjectRefHandle& a_target);   // callee at 0x6e9750
    void AddToProcedureIndexRunning_6e9b70(Actor* a_actor, std::int32_t a_delta);  // callee at 0x6e9b70
    void SetCurrentActionComplete_6e96b0(bool a_complete);                    // callee at 0x6e96b0
    void Function72f420(Actor* a_actor, bool a_arg2);                          // callee at 0x72f420
    void ClearFurniture_71fec0(Actor* a_actor);                               // callee at 0x71fec0

    void*                  unk000;       // 000
    MiddleHighProcessData* middleHigh;   // 008
    std::uint8_t           unk010[0x104];  // 010
    std::int32_t           unk114;       // 114
};
static_assert(offsetof(AIProcess_732a80, unk114) == 0x114, "AIProcess_732a80::unk114 offset");

ObjectRefHandle CreateRefHandle_17e640(TESObjectREFR* a_ref);  // callee at 0x17e640
bool Function26e680(const TESForm* a_furniture);              // callee at 0x26e680
