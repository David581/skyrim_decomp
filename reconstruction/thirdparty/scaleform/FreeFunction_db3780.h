// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers; locations in the Fallout 4 sibling named in GString_cff530.h, not opened while drafting).
// Code origin: adapted from the merged constructor of the Boolean class in unmapped/support/FreeFunction_db63a0.cpp and its header, for the String class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringValuedb3780, StringCalldb3780, StringObjectdb3780, StringBasedb3780, StringInterfacedb3780: STANDIN GUESS(low); the string object, its parts, the call and a value that can be copied
// ConstructString, SetValue, IsSpecial, GetObjectType, Arg, receiver, env, result, argCount, unk00, unk08, unk10, unk18, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, a_call, a_env, a_index, a_string, a_value, a_source, object, value: GUESS(low)
// ToStringImpl, GetGlobalContext, SetString, text, kStringType, kEmptyText, a_precision, a_debug: GUESS(low)
// ToString: CRASHLOGGER_PDB(59818@2026.10.24)
// GASValue, GASEnvironment, GASGlobalContext, GASString, GetBuiltin: from GASValue.h and GASStringNode_d0aa20.h under thirdparty/scaleform, labelled there
// Adapted bodies: ConstructString follows ConstructBoolean in unmapped/support/FreeFunction_db63a0.cpp (MIT)
#pragma once

#include "GASValue.h"

// The type number of a string object.
constexpr std::uint32_t kStringType = 8;

// The place of the empty text among the strings of the engine.
constexpr std::size_t kEmptyText = 0;

// A script value with the members that the shared GASValue.h leaves out.
class StringValuedb3780 : public GASValue
{
public:
    // Holds a string.
    explicit StringValuedb3780(const GASString& a_string)
    {
        type = kString;
        stringNode = a_string.node;
        stringNode->AddRef();
    }

    StringValuedb3780(const StringValuedb3780& a_source);  // callee at 0xd0b700

    void operator=(const StringValuedb3780& a_source);  // callee at 0xd0be80

    // Converts the value with the usual precision.
    GASString ToString(GASEnvironment* a_env) const { return ToStringImpl(a_env, -1, false); }

    GASString ToStringImpl(GASEnvironment* a_env, std::int32_t a_precision, bool a_debug) const;  // callee at 0xd0ead0

    // Drops what the value holds and takes a string.
    void SetString(const GASString& a_string)
    {
        if (type >= kFirstCounted) {
            DropRefs();
        }
        type = kString;
        stringNode = a_string.node;
        stringNode->AddRef();
    }
};
static_assert(sizeof(StringValuedb3780) == 0x20, "StringValuedb3780 size");

// The data that the movie shares.
inline GASGlobalContext* GetGlobalContext(const GASEnvironment* a_env)
{
    return a_env->stringContext.globalContext;
}

// The first part of a string object, with the slot that stores the string.
class StringBasedb3780
{
public:
    virtual void Slot00();                                                     // 00
    virtual void Slot01();                                                     // 01
    virtual void Slot02();                                                     // 02
    virtual void SetValue(GASEnvironment* a_env, StringValuedb3780* a_value);  // 03

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(StringBasedb3780) == 0x20, "StringBasedb3780 size");

// The part of an object that a call names as its receiver.
class StringInterfacedb3780
{
public:
    virtual void          Slot00();         // 00
    virtual void          Slot01();         // 01
    virtual std::uint32_t GetObjectType();  // 02
    virtual void          Slot03();         // 03
    virtual void          Slot04();         // 04
    virtual void          Slot05();         // 05
    virtual void          Slot06();         // 06
    virtual void          Slot07();         // 07
    virtual void          Slot08();         // 08
    virtual void          Slot09();         // 09
    virtual void          Slot0A();         // 0A
    virtual void          Slot0B();         // 0B
    virtual void          Slot0C();         // 0C
    virtual void          Slot0D();         // 0D
    virtual void          Slot0E();         // 0E
    virtual void          Slot0F();         // 0F
    virtual bool          IsSpecial();      // 10, presumably true for the prototype of the class
};

class StringObjectdb3780 : public StringBasedb3780, public StringInterfacedb3780
{
};
static_assert(sizeof(StringObjectdb3780) == 0x28, "StringObjectdb3780 size");

// What a script call hands to the function.
struct StringCalldb3780
{
    StringValuedb3780& Arg(std::uint32_t a_index) const;  // callee at 0xd0c7f0

    std::uint64_t          unk00;     // 00
    StringValuedb3780*     result;    // 08
    StringInterfacedb3780* receiver;  // 10
    std::uint64_t          unk18[3];  // 18
    GASEnvironment*        env;       // 30
    std::int32_t           argCount;  // 38
};
static_assert(offsetof(StringCalldb3780, result) == 0x08, "StringCalldb3780::result offset");
static_assert(offsetof(StringCalldb3780, receiver) == 0x10, "StringCalldb3780::receiver offset");
static_assert(offsetof(StringCalldb3780, env) == 0x30, "StringCalldb3780::env offset");
static_assert(offsetof(StringCalldb3780, argCount) == 0x38, "StringCalldb3780::argCount offset");

void ConstructString(const StringCalldb3780& a_call);  // compared: 0xdb3780
