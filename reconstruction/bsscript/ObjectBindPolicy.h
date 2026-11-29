// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; community declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::ObjectBindPolicy, ::vm, ::bindInterface, ::BindObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::IVMObjectBindInterface, ::GetBoundHandle, ::TypeCanBeBound, ::BindObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::IVirtualMachine, BSScript::Object, BSTSmartPointer, VMHandle, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memoryContext_tls_0x768: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

using VMHandle = std::uint64_t;

class BSFixedString;

template <class T>
class BSTSmartPointer;

// g_memoryContext_tls_0x768: GUESS(low); the thread's current allocation context.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

namespace BSScript
{
    class IVirtualMachine;
    class Object;

    struct IVMObjectBindInterface
    {
    public:
        virtual ~IVMObjectBindInterface();  // 00

        // add
        virtual VMHandle GetBoundHandle(const BSTSmartPointer<Object>& a_objPtr) const = 0;                        // 01
        virtual bool     TypeCanBeBound(const BSFixedString& a_className, VMHandle a_handle) = 0;                  // 02
        virtual void     BindObject(BSTSmartPointer<Object>& a_objPtr, VMHandle a_handle, bool a_conditional) = 0;  // 03
    };

    class ObjectBindPolicy
    {
    public:
        virtual ~ObjectBindPolicy();  // 00

        void BindObject(BSTSmartPointer<Object>& a_objectPtr, VMHandle a_handle);  // compared: 0x1489b40

        // members
        IVirtualMachine*        vm;             // 08
        IVMObjectBindInterface* bindInterface;  // 10
    };
}
