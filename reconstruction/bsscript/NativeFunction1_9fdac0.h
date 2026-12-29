// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in IVirtualMachine.h and NativeFunctionBase.h).
// Code origin: original reconstruction written from the pinned image listing, on the community declarations named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, TESForm: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// NativeFunction1_9fdac0: EXE_RTTI; BSScript::NativeFunction1 with an address suffix, because the merged class declares no constructor
// NativeFunctionBase_9fdac0, ParameterTable_9fdac0, Parameter_9fdac0: GUESS(low) STANDIN; views of the community classes NF_util::NativeFunctionBase and VDescTable
// _name, _objName, _stateName, _retType, _descTable, _isStatic, _docString, _stub, entries, paramCount, totalEntries: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of the views, spelled as in the community classes
// Parameter_9fdac0::name, Parameter_9fdac0::type, GetResultTypeInfo, kFormTypeID, kNativeFunctionContext, unk08, a_vm: GUESS(low)
// NativeFunctionBase_9fdac0::unk41, NativeFunctionBase_9fdac0::unk42, NativeFunctionBase_9fdac0::unk44: GUESS(low); not used here, the types are guesses
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>

#include "bscore/AutoMemContext.h"
#include "bsscript/IVirtualMachine.h"

class ActiveEffect;
class TESForm;

namespace BSScript
{
    // The script type id of a form of any kind, and the memory context the script types are looked up in.
    enum : std::uint32_t { kFormTypeID = 0, kNativeFunctionContext = 0x14 };

    struct Parameter_9fdac0
    {
        BSFixedString name;  // 00
        TypeInfo      type;  // 08
    };
    static_assert(sizeof(Parameter_9fdac0) == 0x10, "a parameter is a name and a type");

    struct ParameterTable_9fdac0
    {
        Parameter_9fdac0* entries;       // 00
        std::uint16_t    paramCount;    // 08
        std::uint16_t    totalEntries;  // 0A
    };

    // What every native function carries; the merged NativeFunctionBase has neither the constructor nor these members.
    class NativeFunctionBase_9fdac0
    {
    public:
        NativeFunctionBase_9fdac0(const char* a_fnName, const char* a_className, bool a_isStatic, std::uint32_t a_numParams);  // 0x14aa0f0
        virtual ~NativeFunctionBase_9fdac0();  // 00

        std::uint64_t           unk08;       // 08
        BSFixedString           _name;       // 10
        BSFixedString           _objName;    // 18
        BSFixedString           _stateName;  // 20
        TypeInfo                _retType;    // 28
        ParameterTable_9fdac0 _descTable;  // 30
        bool                    _isStatic;   // 40
        std::uint8_t unk41;  // 41
        std::uint16_t unk42;  // 42
        std::uint32_t unk44;  // 44
        BSFixedString           _docString;  // 48
    };
    static_assert(offsetof(NativeFunctionBase_9fdac0, _descTable) == 0x30, "the parameters follow the return type");
    static_assert(sizeof(NativeFunctionBase_9fdac0) == 0x50, "the native callback follows the base");

    // The script type of a native result: no value for void, and a plain object for a form.
    template <class T>
    TypeInfo GetResultTypeInfo()
    {
        return std::is_void<T>::value ? TypeInfo(TypeInfo::kNone) : TypeInfo(TypeInfo::kObject);
    }

    // A native function with one form argument that runs on a script object of type Base and returns nothing.
    template <class Base, class R, class A0>
    class NativeFunction1_9fdac0 : public NativeFunctionBase_9fdac0
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base, A0 a_arg0);

        // Keeps the native callback and describes its return value and its argument to the scripts.
        NativeFunction1_9fdac0(const char* a_fnName, const char* a_className, Stub a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase_9fdac0(a_fnName, a_className, false, 1),
            _stub(a_callback)
        {
            AutoMemContext context(kNativeFunctionContext);
            _retType = GetResultTypeInfo<R>();
            _descTable.entries[0].type = GetObjectTypeInfo(kFormTypeID, *a_vm.get());
        }
        ~NativeFunction1_9fdac0() override;  // 00

        Stub _stub;  // 50
    };
}
