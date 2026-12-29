// Source exposure: mixed (community headers through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: follows unmapped/support/FreeFunction_d6c330.cpp, the lookup of the array object that this function contains, and thirdparty/scaleform/ASObjectd61ac0.cpp for the two names in front of it; written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptArrayPrototype, ScriptArrayWithLookup: GUESS(low) STANDIN; the prototype object of the script class Array, whose maker 0xd6cea0 stores the virtual table that holds this function; ScriptArrayMembers has only the function that sets a member
// GASPrototypeBase: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the one in thirdparty/scaleform/GASPrototypeBase.h comes with another GASObject than GASValue.h and does not have the method at 0xd12b80; thirdparty/scaleform/ASBuiltinNameMember.h has that method on a class without members and without a result, which is returned here
// FunctionRef_d6c160, function, localFrame, flags, constructor, unk20, unk38: GUESS(low) STANDIN; the members of the merged thirdparty/scaleform/GASPrototypeBase.h, with plain pointers
// GASPrototypeBase::Functiond12b80, kFirstName, kSecondName, kLengthName, a_owner, a_context, a_name, a_value, a_isFirst, isFirst, cursor, index, length: GUESS(low)
// ScriptArrayMembers, ParseIndex, AssignValue, elements, size, explicitLength: from unmapped/support/ScriptArrayMembers_d6d9a0.h, labelled there
// GASObject, GASString, GASValue, GASStringContext, IsSame, GetBuiltin, SetInteger, DropRefs: from thirdparty/scaleform/GASValue.h, labelled there
// Adapted bodies: ScriptArrayWithLookup::FindMember, from Functiond6c330 in unmapped/support/FreeFunction_d6c330.cpp (CC0-1.0); ScriptArrayPrototype::FindMember, from ASObjectd61ac0::GASObjectInterface_0B in thirdparty/scaleform/ASObjectd61ac0.cpp (MIT)
#pragma once

#include "../../unmapped/support/ScriptArrayMembers_d6d9a0.h"

#include <cstddef>
#include <cstdint>

// The script object for an array, with the lookup of its members.
class ScriptArrayWithLookup : public ScriptArrayMembers
{
public:
    // The place of the length's name among the strings of the engine.
    static constexpr std::size_t kLengthName = 156;

    // Reads an element by its number, the length, or any other member. The same as 0xd6c330.
    bool FindMember(GASStringContext* a_context, const GASString& a_name, GASValue* a_value) override  // 0B
    {
        const char* cursor = a_name.c_str();
        while (*cursor && *cursor >= '0' && *cursor <= '9') {
            ++cursor;
        }
        if (!*cursor) {
            const int index = ParseIndex(a_name.c_str());
            if (index >= 0) {
                if (index < static_cast<int>(size) && elements[index]) {
                    AssignValue(a_value, *elements[index]);
                    return true;
                }
                a_value->DropRefs();
                a_value->type = GASValue::kUndefined;
                return true;
            }
        }

        // After a script has set the length, an empty array leaves the name to the base object; reading the length clears that mark.
        if (a_context->IsSame(a_context->globalContext->GetBuiltin(kLengthName), a_name) && (!explicitLength || size != 0)) {
            const std::size_t length = size;
            a_value->SetInteger(static_cast<std::int32_t>(length));
            explicitLength = false;
            return true;
        }
        return GASObject::FindMember(a_context, a_name, a_value);
    }
};

// A script function together with the frame it was made in; a flag for each says that it is not counted.
struct FunctionRef_d6c160
{
    void*        function;    // 00
    void*        localFrame;  // 08
    std::uint8_t flags;       // 10
};
static_assert(sizeof(FunctionRef_d6c160) == 0x18, "FunctionRef_d6c160 size");

// The part of a prototype object that knows the constructor of its class.
class GASPrototypeBase
{
public:
    virtual ~GASPrototypeBase();

    // Callee at 0xd12b80, declared only; presumably reads one of the two members with a built-in name.
    bool Functiond12b80(GASObject* a_owner, GASStringContext* a_context, const GASString& a_name, GASValue* a_value, bool a_isFirst);

    FunctionRef_d6c160 constructor;  // 08
    FunctionRef_d6c160 unk20;        // 20
    std::uint64_t      unk38;        // 38
};
static_assert(sizeof(GASPrototypeBase) == 0x40, "GASPrototypeBase size");

// The prototype object of the script class Array.
class ScriptArrayPrototype : public ScriptArrayWithLookup, public GASPrototypeBase
{
public:
    // The places of two names among the strings of the engine; which names they are is not identified.
    static constexpr std::size_t kSecondName = 79;
    static constexpr std::size_t kFirstName = 80;

    bool FindMember(GASStringContext* a_context, const GASString& a_name, GASValue* a_value) override;  // 0B, compared: 0xd6c160
};
static_assert(sizeof(ScriptArrayPrototype) == 0xD8, "ScriptArrayPrototype size");
