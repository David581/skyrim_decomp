// Source exposure: mixed (sibling decompilation code; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; the walk follows the merged bscore/BSTHashMap_3d5c70.h, the pointer that is stored twice the merged bscore/CountedReference.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:795
// BeginImpl, EndImpl, GetOccupied, apStart, apEnd, bFound, pCurr, pEnd: from the merged bscore/BSTHashMap_3d5c70.h, labelled there
// TESObjectREFR_8aedf0, IsPerch, ReferenceTable_8aedf0, ForEach, PerchPointer_8aedf0, PerchArray_8aedf0, PerchCollector_8aedf0, AddReference, AddPerch, Attach, object, perches, pCur, the parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTHashMap_3d5c70.h"
#include "bscore/ForEachResult.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// A placed reference. The merged classes that have IsPerch bring an actor process with them.
class TESObjectREFR_8aedf0 : public TESForm, public BSHandleRefObject
{
public:
    bool IsPerch() const;  // callee at 0x2ffa60
};

using ReferenceHandle_8aedf0 = BSPointerHandle<TESObjectREFR_8aedf0>;
using ReferencePointer_8aedf0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR_8aedf0>>;

// Holds one reference to a perch.
class PerchPointer_8aedf0
{
public:
    // NOTE: a quirk of the original, as in AttachedReference of the merged header bscore/CountedReference.h. The pointer
    // is set and then attached, which sets it again.
    explicit PerchPointer_8aedf0(const NiPointer<TESObjectREFR_8aedf0>& a_reference) : object(a_reference.get())
    {
        Attach(a_reference.get());
    }

    // Takes one more count on the reference and keeps the pointer.
    void Attach(TESObjectREFR_8aedf0* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        object = a_object;
    }

    TESObjectREFR_8aedf0* object;  // 00
};
static_assert(sizeof(PerchPointer_8aedf0) == 0x8, "PerchPointer_8aedf0 size");

// The perches that a flying attacker can choose from.
class PerchArray_8aedf0 : public BSTArray<PerchPointer_8aedf0, BSScrapArrayAllocator>
{
public:
    // Appends a reference; without memory the array stays as it is.
    void AddReference(const NiPointer<TESObjectREFR_8aedf0>& a_reference)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(PerchPointer_8aedf0));
        if (index != kNoIndex) {
            new (&QItems()[index]) PerchPointer_8aedf0(a_reference);
        }
    }

    // Appends the reference that a handle names, when it is a perch.
    void AddPerch(ReferenceHandle_8aedf0 a_handle)
    {
        const ReferencePointer_8aedf0 reference(a_handle);
        if (reference && reference->IsPerch()) {
            AddReference(reference);
        }
    }
};

// Shown to every loaded reference.
struct PerchCollector_8aedf0
{
    BSContainer::ForEachResult operator()(const ReferenceHandle_8aedf0& a_handle) const
    {
        perches->AddPerch(a_handle);
        return BSContainer::ForEachResult::kContinue;
    }

    PerchArray_8aedf0* perches;  // 00
};

// The table of loaded references, by form number. The walk is that of BSTHashMap in the merged bscore/BSTHashMap_3d5c70.h,
// written again because the function gets the table itself, not the map around it.
class ReferenceTable_8aedf0 : public HashMapTable<std::uint32_t, ReferenceHandle_8aedf0>
{
public:
    using ConstIterator = BSTHashMap<std::uint32_t, ReferenceHandle_8aedf0>::ConstIterator;

    // Shows the value of each used entry to the collector, until it asks to stop.
    BSContainer::ForEachResult ForEach(const PerchCollector_8aedf0& a_functor) const;  // compared: 0x8aedf0

    // The first used entry.
    ConstIterator BeginImpl() const
    {
        const EntryType* pCurr = nullptr;
        const EntryType* pEnd = nullptr;
        if (kStorage.pTable) {
            pEnd = kStorage.pTable + uiSize;
            pCurr = GetOccupied(kStorage.pTable, pEnd);
        }
        return ConstIterator(pCurr, pEnd);
    }

    // The place after the last entry.
    ConstIterator EndImpl() const
    {
        const EntryType* const pEnd = kStorage.pTable ? kStorage.pTable + uiSize : nullptr;
        return ConstIterator(pEnd, pEnd);
    }

private:
    // Returns the first used entry from a place on, or the end.
    static const EntryType* GetOccupied(const EntryType* apStart, const EntryType* apEnd)
    {
        bool             bFound = false;
        const EntryType* pCur = apStart;
        while (!bFound && pCur < apEnd) {
            if (pCur->pNext) {
                bFound = true;
            } else {
                ++pCur;
            }
        }
        return pCur;
    }
};
