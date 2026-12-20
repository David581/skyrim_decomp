// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor::SetEyeTexture, SetEyeTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_a02410, IVirtualMachine_a02410, BGSTextureSet_a02410, BGSHeadPart_a02410, TESNPC_a02410, BSFixedString_a02410, NiGeometry_a02410, NiAVObject_a02410, TaskQueue_a02410, g_taskQueue_a02410, kText19959e0_a02410, kText1995a40_a02410, kText1995a88_a02410, kText1995ac0_a02410, WritePapyrusLog_a02410, TraceStack, GetFormEditorID, GetHeadPartByType, AsGeometry, GetObjectByName, QueueEyeTextureSwap, Get3D, GetActorBase, data, Slot00 to Slot6F: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class BGSTextureSet_a02410;
class NiGeometry_a02410;

class IVirtualMachine_a02410
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);
};

class BSFixedString_a02410
{
public:
    explicit BSFixedString_a02410(const char* a_str);
    ~BSFixedString_a02410();

    const char* data;  // 00
};

class BGSHeadPart_a02410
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
    virtual const char* GetFormEditorID() const;
};

class TESNPC_a02410
{
public:
    BGSHeadPart_a02410* GetHeadPartByType(std::uint32_t a_type);
};

class NiAVObject_a02410
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual NiGeometry_a02410* AsGeometry();

    NiAVObject_a02410* GetObjectByName(const BSFixedString_a02410& a_name, bool a_flag);
};

class TaskQueue_a02410
{
public:
    void QueueEyeTextureSwap(NiGeometry_a02410* a_geom, BGSTextureSet_a02410* a_texture);
};

class Actor_a02410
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
    virtual void Slot65();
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
    virtual NiAVObject_a02410* Get3D();

    TESNPC_a02410* GetActorBase();
    static void SetEyeTexture(IVirtualMachine_a02410* a_vm, std::uint32_t a_stackId, Actor_a02410* a_self,
                              BGSTextureSet_a02410* a_texture);
};

extern TaskQueue_a02410* g_taskQueue_a02410;
extern const char kText19959e0_a02410[];
extern const char kText1995a40_a02410[];
extern const char kText1995a88_a02410[];
extern const char kText1995ac0_a02410[];

void WritePapyrusLog_a02410(Actor_a02410* a_actor, const char* a_text, IVirtualMachine_a02410* a_vm,
                            std::uint32_t a_stackId, std::uint32_t a_severity);
