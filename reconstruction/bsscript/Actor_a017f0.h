// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor::PathToReference, PathToReference: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_a017f0, IVirtualMachine_a017f0, TESObjectREFR_a017f0, PathRegistry_a017f0, TypeInfo_a017f0, ScriptVariable_a017f0, g_pathRegistry_a017f0, kText1995760_a017f0, kText1995778_a017f0, WritePapyrusLog_a017f0, ReturnFromLatent, RegisterLatent, StartPathToRef, Clear, rawType, tag, varType, value, Slot00 to Slot2A: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR_a017f0;

struct TypeInfo_a017f0
{
    // Constructs a zeroed type descriptor.
    TypeInfo_a017f0() : rawType(0) {}

    // Constructs a type descriptor with the given raw type tag.
    explicit TypeInfo_a017f0(std::uint32_t a_type) : rawType(0)
    {
        tag = a_type;
    }

    union
    {
        std::uint64_t rawType;  // 00
        std::uint32_t tag;      // 00
    };
};

class ScriptVariable_a017f0
{
public:
    // Constructs a boolean script variable.
    explicit ScriptVariable_a017f0(bool a_val)
    {
        TypeInfo_a017f0 info(5u);
        varType = info;
        value = a_val ? 1u : 0u;
    }

    // Releases any managed payload held by this variable.
    ~ScriptVariable_a017f0()
    {
        Clear();
    }

    void Clear();

    TypeInfo_a017f0 varType;  // 00
    std::uint64_t value;      // 08
};
static_assert(offsetof(ScriptVariable_a017f0, value) == 0x08, "value offset mismatch");

class IVirtualMachine_a017f0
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
    virtual void ReturnFromLatent(std::uint32_t a_stackId, const ScriptVariable_a017f0& a_value);
};

class PathRegistry_a017f0
{
public:
    bool RegisterLatent(std::int32_t a_requestId, IVirtualMachine_a017f0* a_vm, std::uint32_t a_stackId);
};

class Actor_a017f0
{
public:
    std::int32_t StartPathToRef(TESObjectREFR_a017f0* a_target, float a_walkRunPercent);
    static bool PathToReference(IVirtualMachine_a017f0* a_vm, std::uint32_t a_stackId, Actor_a017f0* a_self,
                                TESObjectREFR_a017f0* a_target, float a_walkRunPercent);
};

extern PathRegistry_a017f0* g_pathRegistry_a017f0;
extern const char kText1995760_a017f0[];
extern const char kText1995778_a017f0[];

void WritePapyrusLog_a017f0(Actor_a017f0* a_actor, const char* a_text, IVirtualMachine_a017f0* a_vm,
                            std::uint32_t a_stackId, std::uint32_t a_severity);
