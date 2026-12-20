// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor_6990f0, TESForm_6990f0, TESObjectREFR_6990f0, TeleportData_6990f0, Vec3_6990f0, ActorProcess_6990f0, Package_6990f0: GUESS(low) STANDIN
// currentProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6990f0, GetTeleportData, Func1918A0, Func191A00, Func191890, Func191880, Func677370, Func693C70, Func496F30, linkedDoor, package20, x, y, z, unk00, unk08, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct Vec3_6990f0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESObjectREFR_6990f0;

struct TeleportData_6990f0
{
    void*      Func1918A0();
    void*      Func191A00();
    Vec3_6990f0* Func191890();
    void*      Func191880();

    BSPointerHandle<TESObjectREFR_6990f0> linkedDoor;  // 00
};

class TESForm_6990f0
{
public:
    virtual ~TESForm_6990f0();

    std::uint8_t unk08[24];  // 08
};
static_assert(sizeof(TESForm_6990f0) == 0x20, "TESForm_6990f0 size");

class TESObjectREFR_6990f0 : public TESForm_6990f0, public BSHandleRefObject
{
public:
    TeleportData_6990f0* GetTeleportData();
};
static_assert(sizeof(TESObjectREFR_6990f0) == 0x30, "TESObjectREFR_6990f0 size");

class Package_6990f0
{
public:
    void Func496F30(bool a_flag);
};

struct ActorProcess_6990f0
{
    std::uint8_t    unk00[32];  // 00
    Package_6990f0* package20;    // 20
};
static_assert(offsetof(ActorProcess_6990f0, package20) == 0x20, "package20 offset");

class Actor_6990f0
{
public:
    void Func677370(void* a_arg1, float a_z, float a_zero, void* a_arg4, void* a_arg5, bool a_arg6);
    void Func693C70(std::uint32_t a_arg);
    void Function6990f0(TESObjectREFR_6990f0* a_door, bool a_flag);

    std::uint8_t         unk00[248];     // 00
    ActorProcess_6990f0* currentProcess;  // F8
};
static_assert(offsetof(Actor_6990f0, currentProcess) == 0xF8, "currentProcess offset");
