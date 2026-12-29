// Source exposure: mixed (the pinned image listing; through the included header: community headers, CrashLogger PDB names, the 2013 linker map, sibling sources named by the similarity check, not opened).
// Code origin: original reconstruction from the pinned image listing; the class follows the view of it in the merged thirdparty/scaleform/GASPrototypeBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASPrototypeBase: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because none of the merged views, GASPrototypeBase.h among them, has a function reference whose assignment is the function at 0xd16820
// Attachd13210, SetConstructor, constructor, unk20, unk38: GUESS(low); the names of the merged GASPrototypeBase.h where it has the member
// FunctionReferenced13210, FunctionValued13210, kPrototypeText, kConstructorText, kHiddenMember, a_function, a_object, a_context, a_constructor, function: GUESS(low) STANDIN
// BoundFunction, GASValue, MemberValue, GASObject, GASStringContext, GASGlobalContext: from GASFnCall_d0c840.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASFnCall_d0c840.h"

// A function reference that can take over another one.
class FunctionReferenced13210 : public BoundFunction
{
public:
    void operator=(const BoundFunction& a_function);  // callee at 0xd16820

    // The function object itself.
    GASObject* operator->() const { return function; }
};
static_assert(sizeof(FunctionReferenced13210) == 0x18, "FunctionReferenced13210 size");

// A script value that holds a function.
class FunctionValued13210 : public GASValue
{
public:
    explicit FunctionValued13210(const BoundFunction& a_function);  // callee at 0xd0baa0
};
static_assert(sizeof(FunctionValued13210) == 0x20, "FunctionValued13210 size");

// The part of a prototype object that knows the constructor of its class.
class GASPrototypeBase
{
public:
    // guess: the names of the two strings at 0x278 and 0x288 of the shared state.
    static constexpr GASGlobalContext::BuiltinIndex kPrototypeText = static_cast<GASGlobalContext::BuiltinIndex>(77);
    static constexpr GASGlobalContext::BuiltinIndex kConstructorText = static_cast<GASGlobalContext::BuiltinIndex>(79);

    // The flags of the two members: scripts can neither list nor delete them.
    enum : std::uint8_t
    {
        kHiddenMember = MemberValue::kNotEnumerable | MemberValue::kNotDeletable
    };

    virtual ~GASPrototypeBase();  // 00

    // Ties the prototype object a_object and its constructor function to each other.
    void Attachd13210(GASObject* a_object, GASStringContext* a_context, const BoundFunction& a_constructor);  // compared: 0xd13210

    // Remembers the constructor function and gives the prototype object a member for it that is not set.
    void SetConstructor(GASObject* a_object, GASStringContext* a_context, const BoundFunction& a_constructor)
    {
        const FunctionValued13210 function(a_constructor);
        constructor = function.ToFunction_d0df40(nullptr);
        a_object->SetMember(a_context, a_context->GetBuiltin(kConstructorText), GASValue(GASValue::kType0A), kHiddenMember);
    }

    FunctionReferenced13210 constructor;  // 08
    FunctionReferenced13210 unk20;        // 20
    std::uint64_t           unk38;        // 38
};
static_assert(offsetof(GASPrototypeBase, constructor) == 0x08, "GASPrototypeBase::constructor offset");
static_assert(sizeof(GASPrototypeBase) == 0x40, "GASPrototypeBase size");
