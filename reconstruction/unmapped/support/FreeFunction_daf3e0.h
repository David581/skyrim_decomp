// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; partial views after the merged thirdparty/scaleform/GASFnCall_d0c840.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FnCall, Value, Environment: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after GASFnCall, GASValue and GASEnvironment. GMemoryHeap comes from the included header
// NameString, GlobalContext, StringContext, ObjectInterface, RefCountBase, PointObject, PointPtr, Functiondaf3e0, Slot00, Slot01, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, GetObjectType, SetMember, IsBuiltinPrototype, AddRef, Release, ReleaseInternal, SetAsObject, Arg, Share, object, result, thisPtr, env, argCount, stringContext, globalContext, builtins, heap, refCount, type, proto, kObjectTypePoint, kNameX, kNameY, kCountMask, kKeptBits, a_call, unk00, unk08, unk18, unk38, unk500: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bsscaleform/GMemoryHeap_3275ae0.h"

struct Environment_daf3e0;
class PointObject_daf3e0;

struct NameString_daf3e0
{
    void* node;  // 00
};

struct GlobalContext_daf3e0
{
    static constexpr std::size_t kNameX = 129;
    static constexpr std::size_t kNameY = 130;

    std::uint64_t     unk00[2];       // 000
    NameString_daf3e0 builtins[157];  // 010
    std::uint64_t     unk500[5];      // 4F8
    GMemoryHeap*      heap;           // 520
};
static_assert(offsetof(GlobalContext_daf3e0, heap) == 0x520, "GlobalContext_daf3e0::heap offset");

struct StringContext_daf3e0
{
    GlobalContext_daf3e0* globalContext;  // 00
};

struct Environment_daf3e0
{
    std::uint64_t        unk00[30];      // 00
    StringContext_daf3e0 stringContext;  // F0
};
static_assert(offsetof(Environment_daf3e0, stringContext) == 0xF0, "Environment_daf3e0::stringContext offset");

// A script value.
struct Value_daf3e0
{
    Value_daf3e0() : type(0) {}
    ~Value_daf3e0();                                      // callee at 0xd0be30
    void operator=(const Value_daf3e0& a_source);         // callee at 0xd0be80
    void SetAsObject(PointObject_daf3e0* a_object);       // callee at 0xd0d6d0

    std::uint8_t  type;      // 00
    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Value_daf3e0) == 0x20, "Value_daf3e0 size");

// The part of a script object through which its members are reached.
struct ObjectInterface_daf3e0
{
    static constexpr std::int32_t kObjectTypePoint = 0x10;

    virtual ~ObjectInterface_daf3e0();
    virtual void Slot01();
    virtual std::int32_t GetObjectType() const;  // 02
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual bool SetMember(StringContext_daf3e0* a_context, const NameString_daf3e0& a_name, const Value_daf3e0& a_value, const std::uint8_t& a_flags = 0);  // 0A
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual bool IsBuiltinPrototype() const;  // 10

    std::uint64_t unk08;  // 08
    void*         proto;  // 10
};

// Counts the references to a script object.
struct RefCountBase_daf3e0
{
    static constexpr std::uint32_t kCountMask = 0x03FFFFFF;
    static constexpr std::uint32_t kKeptBits = 0x8FFFFFFF;

    virtual void Slot00();

    void AddRef() { refCount = (refCount + 1) & kKeptBits; }
    void Release()
    {
        if ((refCount & kCountMask) != 0) {
            --refCount;
            ReleaseInternal();
        }
    }
    void ReleaseInternal();  // callee at 0xcf6c80

    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};

class PointObject_daf3e0 : public RefCountBase_daf3e0, public ObjectInterface_daf3e0
{
public:
    explicit PointObject_daf3e0(Environment_daf3e0* a_env);  // callee at 0xdae910

    std::uint64_t unk38[6];  // 38
};
static_assert(sizeof(PointObject_daf3e0) == 0x68, "PointObject_daf3e0 size");

// Holds one reference to a point object.
struct PointPtr_daf3e0
{
    ~PointPtr_daf3e0()
    {
        if (object) {
            object->Release();
        }
    }

    void Share(PointObject_daf3e0* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        object = a_object;
    }

    PointObject_daf3e0* object;  // 00
};

// What a script call hands to a native function.
struct FnCall_daf3e0
{
    const Value_daf3e0& Arg(std::uint32_t a_index) const;  // callee at 0xd0c7f0

    std::uint64_t           unk00;     // 00
    Value_daf3e0*           result;    // 08
    ObjectInterface_daf3e0* thisPtr;   // 10
    std::uint64_t           unk18[3];  // 18
    Environment_daf3e0*     env;       // 30
    std::int32_t            argCount;  // 38
};

void Functiondaf3e0(const FnCall_daf3e0& a_call);  // compared: 0xdaf3e0
