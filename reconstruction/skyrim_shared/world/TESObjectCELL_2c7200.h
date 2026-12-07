// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, LOADED_CELL_DATA, loadedData, unk010, NiRefObject, NiPointer, DeleteThis, IncRefCount, DecRefCount, _refCount, unk018: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLoadedObject2c7200, held, source, remaining, unk00, unk0c: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Resembles momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // the count is shared between threads, so it is raised atomically
    void IncRefCount() { _InterlockedIncrement(&_refCount); }

    void DecRefCount()
    {
        // dropped atomically; the holder that releases the last reference deletes
        long remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // volatile: changed only by the interlocked increment and decrement in IncRefCount and DecRefCount above
    volatile long _refCount;
    std::uint32_t unk0c;
};

template <class T>
class NiPointer
{
public:
    NiPointer(T* held = nullptr)
    {
        if (held) {
            held->IncRefCount();
        }
        _ptr = held;
    }

    NiPointer(const NiPointer& source) : NiPointer(source._ptr) {}

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    operator T*() const { return _ptr; }

    T* _ptr;
};

struct LOADED_CELL_DATA
{
    std::uint8_t unk00[0x10];
    // 10
    NiPointer<NiRefObject> unk010;
    // 18
    NiPointer<NiRefObject> unk018;
};

class TESObjectCELL
{
public:
    NiRefObject* GetLoadedObject2c7200();

    std::uint8_t unk00[0x130];
    // 130
    LOADED_CELL_DATA* loadedData;
};

static_assert(offsetof(LOADED_CELL_DATA, unk018) == 0x18, "second loaded object at 0x18");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loaded data pointer at 0x130");
