// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to the sibling bodies cited below (CC0-1.0); ours is written from the pinned image listing. The included AutoMemContext header carries its own sibling credit.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// TES, NiPointer, NiRefObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::DeleteThis, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::Function1a9160, TES::heldGroups, HeldGroup, HeldGroup::owner, HeldGroup::entries, HeldGroup::following, HeldEntry, HeldEntry::target, NiRefObject::DropReference, kGroupMemoryContext, savedContext, refCount, gap00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "AutoMemContext.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DropReference()
    {
        // whoever lets go last deletes the object
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }

    // 08
    long refCount;
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DropReference();
        }
    }

    NiPointer& operator=(decltype(nullptr))
    {
        if (_ptr) {
            T* old = _ptr;
            _ptr = nullptr;
            old->DropReference();
        }
        return *this;
    }

    T* _ptr;
};

// One element of a group's entry block; its destructor runs out of line.
class HeldEntry
{
public:
    // callee at 0x152030, not compared here
    ~HeldEntry();

    NiRefObject* target;
};

// A list node owning a reference and a block of entries.
struct HeldGroup
{
    ~HeldGroup() { delete[] entries; }

    // 00
    NiPointer<NiRefObject> owner;
    // 08
    HeldEntry* entries;
    // 10
    HeldGroup* following;
};
static_assert(0x18 == sizeof(HeldGroup), "a group node is three pointers");

class TES
{
public:
    // memory context the release below runs under
    static constexpr std::uint32_t kGroupMemoryContext = 0x5F;

    // Frees every held group.
    void Function1a9160();  // compared: 0x1a9160

    std::uint8_t gap00[0x290];
    // 290
    HeldGroup* heldGroups;
};
static_assert(offsetof(TES, heldGroups) == 0x290, "held groups sit at 290");
