// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, BSFaceGenAnimationData, IVirtualMachine: EXE_RTTI
// WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::GetFaceGenAnimationData, BSFaceGenAnimationData::SetExpressionOverride, BSFaceGenAnimationData::exprOverride, IVirtualMachine::TraceStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Functiona02300, Function118990, kText1995940, kText1995998, Slot00 to Slot62: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();
        virtual void Slot01();
        virtual void TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);  // 02
    };
}

class BSFaceGenAnimationData
{
public:
    void SetExpressionOverride(std::uint32_t a_idx, float a_value);  // callee at 0x4248d0

    std::uint8_t unk00[542];  // 000
    bool         exprOverride;  // 21E
};
static_assert(offsetof(BSFaceGenAnimationData, exprOverride) == 0x21E, "BSFaceGenAnimationData::exprOverride offset");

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
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63

    static void Functiona02300(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, std::uint32_t a_mood, std::uint32_t a_strength);  // compared: 0xa02300
};

extern const char kText1995940[];
extern const char kText1995998[];

int  Function118990(char* a_buf, std::size_t a_size, const char* a_fmt, std::int32_t a_max);  // callee at 0x118990
void WritePapyrusLog(Actor* a_actor, const char* a_text, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);  // callee at 0x9cf6e0
