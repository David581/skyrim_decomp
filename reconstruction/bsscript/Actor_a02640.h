// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor::SetLookAt, SetLookAt: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_a02640, IVirtualMachine_a02640, NiPoint3_a02640, ObjectRefHandle_a02640, TESObjectREFR_a02640, ExtraDataList_a02640, AIProcess_a02640, g_lookAtScale17e2820_a02640, kText1995b20_a02640, kText1995b60_a02640, WritePapyrusLog_a02640, TraceStack, CreateRefHandle, SetLookAtActive, Function163e30, Function6ff4e0, Function6fe6d0, ForwardValues, AddChange, x, y, z, value, position, extraList, currentProcess, unk00, unk08, unk70, unk88, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class IVirtualMachine_a02640
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);
};

struct NiPoint3_a02640
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_a02640) == 0x0c, "NiPoint3_a02640 size mismatch");

struct ObjectRefHandle_a02640
{
    std::uint32_t value;  // 00
};

class TESObjectREFR_a02640
{
public:
    ObjectRefHandle_a02640* CreateRefHandle(ObjectRefHandle_a02640& a_out);
    void SetLookAtActive(bool a_flag);

    std::uint8_t unk00[84];  // 00
    NiPoint3_a02640 position;  // 54
};
static_assert(offsetof(TESObjectREFR_a02640, position) == 0x54, "position offset mismatch");

class ExtraDataList_a02640
{
public:
    void Function163e30(ObjectRefHandle_a02640* a_handle);

    std::uint8_t unk00[24];  // 00
};

class AIProcess_a02640
{
public:
    void Function6ff4e0(ObjectRefHandle_a02640* a_handle);
    void Function6fe6d0(TESObjectREFR_a02640* a_target);
};

class Actor_a02640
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
    virtual void AddChange(std::uint32_t a_flags);

    void ForwardValues(const NiPoint3_a02640* a_pos, float a_arg2, float a_arg3, float a_arg4);
    static void SetLookAt(IVirtualMachine_a02640* a_vm, std::uint32_t a_stackId, Actor_a02640* a_self,
                          TESObjectREFR_a02640* a_target, bool a_pathingLookAt);

    std::uint8_t unk08[104];          // 08
    ExtraDataList_a02640 extraList;    // 70
    std::uint8_t unk88[112];          // 88
    AIProcess_a02640* currentProcess;  // F8
};
static_assert(offsetof(Actor_a02640, extraList) == 0x70, "extraList offset mismatch");
static_assert(offsetof(Actor_a02640, currentProcess) == 0xf8, "currentProcess offset mismatch");

extern const float g_lookAtScale17e2820_a02640;
extern const char kText1995b20_a02640[];
extern const char kText1995b60_a02640[];

void WritePapyrusLog_a02640(Actor_a02640* a_actor, const char* a_text, IVirtualMachine_a02640* a_vm,
                            std::uint32_t a_stackId, std::uint32_t a_severity);
