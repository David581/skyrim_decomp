// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: reconstruction written from the pinned image listing, on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction1: EXE_RTTI
// NativeFunctionBase::MarshallAndDispatch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stub, stub: GUESS(low); the community class names the member _stub
// The dispatcher reads the arguments, then the object the script called the function on (a null object fails
// the call), runs the native callback and stores its result, or no value, for the script.
#pragma once

#include "NativeFunctionBase.h"

namespace BSScript
{
    // A native function with one argument of type A0 that runs on a script object of type Base and returns R.
    template <class Base, class R, class A0>
    class NativeFunction1 : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base, A0 a_arg0);

        bool MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                         Variable& a_resultValue, const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            Stub callback = stub;
            Base* base = UnpackObject<Base>(a_baseValue, a_vm);
            if (!base) {
                return false;
            }
            R value = callback(&a_vm, a_stackID, base, arg0);
            Variable result = PackObject(value, a_vm);
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    template <class Base, class A0>
    class NativeFunction1<Base, void, A0> : public NativeFunctionBase
    {
    public:
        using Stub = void (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base, A0 a_arg0);

        bool MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                         Variable& a_resultValue, const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            Stub callback = stub;
            bool success = true;
            Base* base = UnpackObject<Base>(a_baseValue, a_vm);
            if (base) {
                callback(&a_vm, a_stackID, base, arg0);
            } else {
                success = false;
            }
            Variable result(NoneVariable());
            a_resultValue = result;
            return success;
        }

        Stub stub;  // 50
    };
}
