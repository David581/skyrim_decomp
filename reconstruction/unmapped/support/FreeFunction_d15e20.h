// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing over base classes from merged thirdparty/scaleform headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Reserve_d175c0: GUESS(low)
// Handle_d15e20, Target_d15e20, Argument_d15e20, Arguments_d15e20, Method_d15e20, ScriptObject_d15e20 and their members: GUESS(low)
// GASObject, GASEnvironment, GASString, GPtr, GNewOverrideBase, GRefCountNTSImpl: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GASValue.h"

// The counted handle through which a character can be found again.
class Handle_d15e20 : public GNewOverrideBase
{
public:
    ~Handle_d15e20();  // callee at 0xd30920

    void AddRef() { ++refCount; }
    void Release()
    {
        if (--refCount <= 0) {
            delete this;
        }
    }

    std::int32_t refCount;  // 00
};

// The clip that a script environment belongs to; only its handle and one slot are used.
class Target_d15e20
{
public:
    virtual void Slot00();   // 00
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03
    virtual void Slot04();   // 04
    virtual void Slot05();   // 05
    virtual void Slot06();   // 06
    virtual void Slot07();   // 07
    virtual void Slot08();   // 08
    virtual void Slot09();   // 09
    virtual void Slot0A();   // 0A
    virtual void Slot0B();   // 0B
    virtual void Slot0C();   // 0C
    virtual void Slot0D();   // 0D
    virtual void Slot0E();   // 0E
    virtual void Slot0F();   // 0F
    virtual void Slot10();   // 10
    virtual void Slot11();   // 11
    virtual void Slot12();   // 12
    virtual void Slot13();   // 13
    virtual void Slot14();   // 14
    virtual void* Slot15();  // 15

    Handle_d15e20* CreateHandle();  // callee at 0xd31c90

    Handle_d15e20* GetHandle()
    {
        if (handle) {
            return handle;
        }
        return CreateHandle();
    }

    std::uint8_t unk008[0xC8];  // 008, not touched by this function
    Handle_d15e20* handle;       // 0D0
};
static_assert(offsetof(Target_d15e20, handle) == 0xD0, "Target_d15e20::handle offset");

struct Argument_d15e20
{
    void* unk00;          // 00
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(Argument_d15e20) == 0x10, "Argument_d15e20 size");

struct Arguments_d15e20;

void Reserve_d175c0(Arguments_d15e20* a_array, const void* a_heapAddress, std::size_t a_capacity);  // callee at 0xd175c0

struct Arguments_d15e20
{
    Arguments_d15e20() : data(nullptr), size(0), capacity(0) {}

    // Gives room back below half use and takes a quarter extra when it has to grow.
    void Resize(std::size_t a_size)
    {
        if (a_size < size) {
            if (a_size < (capacity >> 1)) {
                Reserve_d175c0(this, this, a_size);
            }
        } else if (a_size >= capacity) {
            Reserve_d175c0(this, this, a_size + (a_size >> 2));
        }
        size = a_size;
    }

    Argument_d15e20* data;  // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

// What is to be called; only the name is set when the object is made.
struct Method_d15e20
{
    explicit Method_d15e20(GASString a_name) :
        unk00(nullptr), unk08(nullptr), unk10(nullptr), unk18(0), name(a_name)
    {
    }

    void* unk00;          // 00
    void* unk08;          // 08
    void* unk10;          // 10
    std::uint32_t unk18;  // 18
    GASString name;       // 20
};
static_assert(sizeof(Method_d15e20) == 0x28, "Method_d15e20 size");

class ScriptObject_d15e20 : public GASObject
{
public:
    ScriptObject_d15e20(GASEnvironment* a_env, GRefCountNTSImpl* a_counted, std::int32_t a_value98, std::int32_t a_value9C,
        const Arguments_d15e20* a_arguments, std::int32_t a_kind);  // compared: 0xd15e20
    ~ScriptObject_d15e20() override;

    void* unk68;                        // 68
    GPtr<Handle_d15e20> targetHandle;    // 70
    GPtr<GRefCountNTSImpl> counted;     // 78
    Arguments_d15e20 arguments;          // 80
    std::int32_t unk98;                 // 98
    std::int32_t unk9C;                 // 9C
    Method_d15e20 method;                // A0
    bool unkC8;                         // C8
    bool unkC9;                         // C9
    std::uint8_t kind;                  // CA
    bool unkCB;                         // CB
};
static_assert(offsetof(ScriptObject_d15e20, unk68) == 0x68, "ScriptObject_d15e20::unk68 offset");
static_assert(offsetof(ScriptObject_d15e20, arguments) == 0x80, "ScriptObject_d15e20::arguments offset");
static_assert(offsetof(ScriptObject_d15e20, method) == 0xA0, "ScriptObject_d15e20::method offset");
static_assert(offsetof(ScriptObject_d15e20, kind) == 0xCA, "ScriptObject_d15e20::kind offset");
