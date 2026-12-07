// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: reconstruction with BSTSmartPointerIntrusiveRefCount::Acquire and ::Release adapted as cited below.
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Acquire and BSTSmartPointerIntrusiveRefCount::Release are adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, GetObjectHandlePolicy: SYMBOLS(tesv-2013-map)
// PersistenceVM, PersistenceVMLink, g_skyrimVM, FormatAndPostMessage, refCount, impl, pointer, FormatHandleMessage: GUESS(low)
// SlotNN, unk000: GUESS(low) STANDIN
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IncRef, DecRef: GUESS(low)
// local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>
#include "bsscript/IObjectHandlePolicy.h"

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

    explicit BSTSmartPointer(T* ptr) : pointer(nullptr)
    {
        if (ptr) {
            RefManager<T>::Acquire(ptr);
            pointer = ptr;
        }
    }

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

namespace SkyrimScript
{
    class PersistenceVM
    {
    public:
        virtual ~PersistenceVM();
        virtual void Slot01() = 0;
        virtual void Slot02() = 0;
        virtual void FormatAndPostMessage(const char* message, std::uint32_t severity) = 0;
        virtual void Slot04() = 0;
        virtual void Slot05() = 0;
        virtual void Slot06() = 0;
        virtual void Slot07() = 0;
        virtual void Slot08() = 0;
        virtual void Slot09() = 0;
        virtual void Slot0A() = 0;
        virtual void Slot0B() = 0;
        virtual void Slot0C() = 0;
        virtual void Slot0D() = 0;
        virtual void Slot0E() = 0;
        virtual void Slot0F() = 0;
        virtual void Slot10() = 0;
        virtual void Slot11() = 0;
        virtual void Slot12() = 0;
        virtual void Slot13() = 0;
        virtual void Slot14() = 0;
        virtual void Slot15() = 0;
        virtual void Slot16() = 0;
        virtual void Slot17() = 0;
        virtual void Slot18() = 0;
        virtual void Slot19() = 0;
        virtual void Slot1A() = 0;
        virtual void Slot1B() = 0;
        virtual void Slot1C() = 0;
        virtual void Slot1D() = 0;
        virtual void Slot1E() = 0;
        virtual void Slot1F() = 0;
        virtual void Slot20() = 0;
        virtual void Slot21() = 0;
        virtual void Slot22() = 0;
        virtual void Slot23() = 0;
        virtual void Slot24() = 0;
        virtual void Slot25() = 0;
        virtual void Slot26() = 0;
        virtual void Slot27() = 0;
        virtual void Slot28() = 0;
        virtual void Slot29() = 0;
        virtual void Slot2A() = 0;
        virtual void Slot2B() = 0;
        virtual void Slot2C() = 0;
        virtual BSScript::IObjectHandlePolicy& GetObjectHandlePolicy() = 0;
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

    class PersistenceVMLink
    {
    public:
        std::uint8_t unk000[0x210];  // 000
        PersistenceVM* impl;        // 210
    };

    extern PersistenceVMLink* g_skyrimVM;
    int FormatHandleMessage(char* buffer, std::size_t capacity, const char* format, ...);
}
