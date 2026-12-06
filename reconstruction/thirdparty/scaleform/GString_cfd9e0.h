// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// GString, GString::DataDesc, capacity, refCount, data, AddRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GString::NullData: GUESS(low); the shared empty string descriptor.
// AllocDataCfd9e0, HeapBlockSource, Alloc, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:18, for DataDesc::AddRef (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

class HeapBlockSource
{
public:
    virtual ~HeapBlockSource();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t a_bytes, const void* a_origin);  // 0A
};

class GString
{
public:
    struct DataDesc
    {
        void AddRef()
        {
            // Descriptors are shared across threads, so the count changes atomically.
            _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), 1);
        }

        std::size_t           capacity;  // 00
        // volatile: updated with interlocked operations in this unit
        volatile std::int32_t refCount;  // 08
        char                  data[];    // 0C
    };

    // Returns the shared empty descriptor for a_size of zero, otherwise a fresh descriptor that holds a_size characters.
    DataDesc* AllocDataCfd9e0(HeapBlockSource* a_source, std::size_t a_size, std::size_t a_fullFlag);  // compared: 0xcfd9e0

    static DataDesc NullData;
};
