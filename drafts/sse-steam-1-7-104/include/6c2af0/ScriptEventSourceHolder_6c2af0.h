// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptEventSourceHolder, TESObjectREFR, TESForm, BSHandleRefObject, NiRefObject, BSTEventSource, TESEquipEvent: EXE_RTTI
// TESEquipEvent::actor, TESEquipEvent::baseObject, TESEquipEvent::originalRefr, TESEquipEvent::equipped, NiPointer, DeleteThis, IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptEventSourceHolder::NotifyEquip, ScriptEventSourceHolder::gap00, ScriptEventSourceHolder::equipEvents, BSTEventSource::Dispatch, BSTEventSource::gap00, TESEquipEvent::slotID, TESForm::gap08, BSHandleRefObject::useCount, BSHandleRefObject::pad0C, NiPointer::held, item, equippedNow, wornSlot, sourceRef, baseForm, originalRef: GUESS(low)
// Adapted bodies: NiPointer's copy and release and BSHandleRefObject::DecRefCount resemble CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h and include/RE/B/BSHandleRefObject.h (add a reference when non-null; release and delete when the masked count reaches zero), MIT; those bodies were not opened for this unit. NiPointer's copy and release also resemble the sibling bodies cited below (CC0-1.0), which were not opened.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:34027
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
#pragma once

#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    std::uint8_t gap08[0x18];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    // the reference count is an interlocked counter
    void IncRefCount() { _InterlockedIncrement(&useCount); }

    void DecRefCount()
    {
        // The low ten bits count references; the bits above them carry handle state, and the
        // count is an interlocked counter.
        if ((_InterlockedDecrement(&useCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    // 08
    volatile long useCount;
    std::uint32_t pad0C;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& source) :
        held(nullptr)
    {
        *this = source;
    }

    NiPointer& operator=(const NiPointer& source)
    {
        T* const previous = held;
        T* const next = source.held;
        if (previous != next) {
            if (next) {
                next->IncRefCount();
            }
            held = next;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* held;
};

struct TESEquipEvent
{
    // 00
    NiPointer<TESObjectREFR> actor;
    // 08
    std::uint32_t baseObject;
    // 0C
    std::uint32_t originalRefr;
    // 10
    std::uint16_t slotID;
    // 12
    bool equipped;
};

template <class Event>
class BSTEventSource
{
public:
    // Hands the event to every registered sink (out of line in the image).
    void Dispatch(const Event* item);

    std::uint8_t gap00[0x58];
};

class ScriptEventSourceHolder
{
public:
    void NotifyEquip(const NiPointer<TESObjectREFR>& sourceRef, std::uint32_t baseForm, std::uint16_t wornSlot,
        std::uint32_t originalRef, bool equippedNow);

    std::uint8_t gap00[0x478];
    // 478
    BSTEventSource<TESEquipEvent> equipEvents;
};
