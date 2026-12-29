// Source exposure: mixed (CrashLogger PDB names, community headers through the included files, the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing; the controller base comes from the merged NiFloatExtraDataController_f691a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorExtraDataController, NiColorExtraDataController::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColorExtraData_f10c60: STANDIN EXE_RTTI; the merged NiColorExtraData with its setter
// NiInterpolator_f7c110: GUESS(low) STANDIN; a view of NiInterpolator that has the colour update
// NiInterpolator_f7c110::Update, NiInterpolator_f7c110::AlwaysUpdate, interpolator, SetValue, a_time, a_interpTarget, a_value, a_data, extraData, unk50, Slot25 to Slot36: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiFloatExtraDataController_f691a0.h"
#include "gamebryo/nimain/NiColorExtraData_f109e0.h"

// The merged NiColorExtraData lacks this setter.
class NiColorExtraData_f10c60 : public NiColorExtraData
{
public:
    void SetValue(NiColorA a_value);  // callee at 0xf10c60, declared only
};

// The merged NiInterpolator names only the float update; this view names the colour update in slot 26.
class NiInterpolator_f7c110 : public NiObject
{
public:
    virtual void Slot25();  // 25
    virtual bool Update(float a_time, NiObjectNET* a_interpTarget, NiColorA& a_value);  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual bool AlwaysUpdate() const;  // 37
};

class NiColorExtraDataController : public NiTimeController
{
public:
    void Update(const NiUpdateData& a_data) override;  // compared: 0xf7c110

    NiInterpolator_f7c110* interpolator;  // 48
    std::uint8_t           unk50[0x08];   // 50
    NiColorExtraData_f10c60* extraData;   // 58
};
static_assert(offsetof(NiColorExtraDataController, interpolator) == 0x48, "interpolator offset");
static_assert(offsetof(NiColorExtraDataController, extraData) == 0x58, "extraData offset");
