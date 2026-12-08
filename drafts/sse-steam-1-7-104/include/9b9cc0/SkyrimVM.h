// Source exposure: mixed (local observations, executable RTTI, cited community declarations and 2013 linker-map names).
// Code origin: reconstruction with BSTSmartPointerIntrusiveRefCount::Acquire and ::Release adapted as cited below.
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Acquire and BSTSmartPointerIntrusiveRefCount::Release are adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT).
// The origin check also reports a trivial similarity for the default BSTSmartPointer constructor in that same header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, IVirtualMachine, SkyrimVM: EXE_RTTI
// IVirtualMachine, SkyrimVM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial declarations of the members and virtual slots used here.
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(tesv-2013-map)
// BSTSmartPointer::reset, BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef, SkyrimVM::impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IncRef and DecRef below use the community names with reconstructed bodies.
// refCount, pointer, unk000: GUESS(low)
// g_skyrimVM: GUESS(low); the community GetSingleton reads a relocated pointer, not a named global.
// SkyrimScript: SYMBOLS(tesv-2013-map)
// local and parameter names: GUESS(low)
// SetLinkedCallback, TraceStack, FormatAndPostMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <intrin.h>

template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static void Acquire(T* ptr) { ptr->IncRef(); }

    static void Release(T* ptr)
    {
        if (ptr->DecRef() == 0) {
            delete ptr;
        }
    }
};

template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : pointer(nullptr) {}

    void reset(T* const& ptr)
    {
        if (pointer != ptr) {
            if (pointer) {
                RefManager<T>::Release(pointer);
            }
            if (auto* object = ptr) {
                RefManager<T>::Acquire(object);
                pointer = object;
            } else {
                pointer = nullptr;
            }
        }
    }

    BSTSmartPointer(const BSTSmartPointer&) = delete;
    BSTSmartPointer& operator=(const BSTSmartPointer&) = delete;

    ~BSTSmartPointer()
    {
        if (pointer) {
            RefManager<T>::Release(pointer);
        }
    }

    T* operator->() const { return pointer; }

private:
    T* pointer;
};

namespace BSScript
{
    // Uncalled slots keep their community names with parameters omitted.
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void SetLinkedCallback() = 0;  // 01
        virtual void TraceStack() = 0;  // 02
        virtual void FormatAndPostMessage(const char* message, std::uint32_t severity) = 0;  // 03

        void IncRef()
        {
            // Retain a reference shared across threads.
            _InterlockedIncrement(&refCount);
        }

        long DecRef()
        {
            // Atomically drop the reference and return the remaining count.
            return _InterlockedExchangeAdd(&refCount, -1) - 1;
        }

    private:
        long refCount;
    };
}

class SkyrimVM
{
public:
    std::uint8_t unk000[0x210];           // 000
    BSScript::IVirtualMachine* impl;      // 210
};

namespace SkyrimScript
{
    extern SkyrimVM* g_skyrimVM;
}
