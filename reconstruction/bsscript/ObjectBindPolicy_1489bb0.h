// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the AutoMemContext scope guard adapted from the sibling below by way of the merged unit reconstruction/bsscript/ObjectBindPolicy.cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::ObjectBindPolicy, BSScript::IVMObjectBindInterface: EXE_RTTI
// vm, bindInterface, GetBoundHandle, TypeCanBeBound, BindObject, HandleLoadedBinding, IVirtualMachine, Object, BSTSmartPointer, BSFixedString, VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// AutoMemContext, AutoMemContext::~AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectBindPolicy::Function1489bb0, AutoMemContext::previous, g_memoryContext_tls_0x768: GUESS(low); the CrashLogger name of the function is an address placeholder
#pragma once

#include <cstdint>

using VMHandle = std::uint64_t;

class BSFixedString;

template <class T>
class BSTSmartPointer;

// The thread's current allocation context.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Switches the thread's allocation context for the lifetime of the object, also while unwinding.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext() { g_memoryContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;
};

namespace BSScript
{
    class IVirtualMachine;
    class Object;

    struct IVMObjectBindInterface
    {
    public:
        virtual ~IVMObjectBindInterface();  // 00

        virtual VMHandle GetBoundHandle(const BSTSmartPointer<Object>& a_objPtr) const = 0;                                 // 01
        virtual bool     TypeCanBeBound(const BSFixedString& a_className, VMHandle a_handle) = 0;                           // 02
        virtual void     BindObject(BSTSmartPointer<Object>& a_objPtr, VMHandle a_handle, bool a_conditional) = 0;           // 03
        virtual void     HandleLoadedBinding(BSTSmartPointer<Object>& a_objPtr, VMHandle a_handle, bool a_conditional) = 0;  // 04
    };

    class ObjectBindPolicy
    {
    public:
        virtual ~ObjectBindPolicy();  // 00

        // Forwards a binding restored from a save to the bind interface.
        void Function1489bb0(BSTSmartPointer<Object>& a_objectPtr, VMHandle a_handle, bool a_conditional);  // compared: 0x1489bb0

        IVirtualMachine*        vm;             // 08
        IVMObjectBindInterface* bindInterface;  // 10
    };
}
