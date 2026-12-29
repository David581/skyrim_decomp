// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASGlobalContext_d16170, GASStringContext_d16170, GASRefBase_d16170, GASObjectInterface_d16170, GASObject_d16170, GASFunctionObject_d16170, GASCFunctionObject_d16170, FunctionCallback_d16170, FunctionCtorCallback_d16170, FindProto, SetProto, globalContext, unk08, unk10, unk18, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, callback, a_context, a_proto, a_callback, a_index: GUESS(low) STANDIN
// GASFunctionCtorFunction, GASFunctionCtorFunction::GASFunctionCtorFunction: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class GASObject_d16170;

struct GASGlobalContext_d16170
{
    GASObject_d16170* FindProto(std::int32_t a_index);  // callee at 0xd27de0
};

struct GASStringContext_d16170
{
    GASGlobalContext_d16170* globalContext;  // 00
};

class GASRefBase_d16170
{
public:
    virtual ~GASRefBase_d16170();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(GASRefBase_d16170) == 0x20, "GASRefBase_d16170 size");

class GASObjectInterface_d16170
{
public:
    virtual void Unk_00();                                                               // 00
    virtual void SetProto(GASStringContext_d16170* a_context, GASObject_d16170* a_proto);  // callee at 0xcf8630
};

class GASObject_d16170 : public GASRefBase_d16170, public GASObjectInterface_d16170
{
public:
    explicit GASObject_d16170(GASStringContext_d16170* a_context);  // callee at 0xd10ff0
    ~GASObject_d16170() override;

    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
};
static_assert(sizeof(GASObject_d16170) == 0x68, "GASObject_d16170 size");

class GASFunctionObject_d16170 : public GASObject_d16170
{
public:
    // Initializes the function object base with the given script context.
    explicit GASFunctionObject_d16170(GASStringContext_d16170* a_context) :
        GASObject_d16170(a_context)
    {}
    ~GASFunctionObject_d16170() override;
};

using FunctionCallback_d16170 = void (*)();
void FunctionCtorCallback_d16170();  // callee at 0xd16dc0

class GASCFunctionObject_d16170 : public GASFunctionObject_d16170
{
public:
    // Initializes the native function object with its callback and installs the Function prototype.
    GASCFunctionObject_d16170(GASStringContext_d16170* a_context, FunctionCallback_d16170 a_callback) :
        GASFunctionObject_d16170(a_context),
        callback(a_callback)
    {
        GASObjectInterface_d16170::SetProto(a_context, a_context->globalContext->FindProto(7));
    }
    ~GASCFunctionObject_d16170() override;

    FunctionCallback_d16170 callback;  // 68
};
static_assert(offsetof(GASCFunctionObject_d16170, callback) == 0x68, "GASCFunctionObject_d16170::callback offset");

class GASFunctionCtorFunction : public GASCFunctionObject_d16170
{
public:
    explicit GASFunctionCtorFunction(GASStringContext_d16170* a_context);  // compared: 0xd16170
    ~GASFunctionCtorFunction() override;
};
