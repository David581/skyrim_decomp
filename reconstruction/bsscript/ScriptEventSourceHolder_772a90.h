// Source exposure: mixed (community declarations; the pinned image listing; sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptEventSourceHolder, TESGrabReleaseEvent, TESGrabReleaseEvent::ref, TESGrabReleaseEvent::grabbed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the holder keeps this event's source at 0x580
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, TESForm, TESObjectREFR, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members used here are declared
// BSTEventSource: from leaves/BSTEventSource.h, labelled there; the send for this event is the callee at 0x76dd70
// ScriptEventSourceHolder::SendGrabReleaseEvent, grabReleaseEvent, unk000, unk08, unk0C, refCount, Retain, kReferenceCountMask: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ef0000_e_o2.cpp:26 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "leaves/BSTEventSource.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // The count is shared across threads.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    void DecRefCount()
    {
        constexpr long kReferenceCountMask = 0x3FF;
        // The count is shared across threads; the upper bits hold the handle index.
        if ((_InterlockedDecrement(&refCount) & kReferenceCountMask) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// A counted reference; the copy has the form of the merged unit reconstruction/bsscript/SkyrimVM_9ddd80.h.
template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& a_other) : ptr(a_other.ptr)
    {
        ptr = Retain(a_other.ptr);
    }

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

private:
    // Takes a reference on the object, if there is one, and returns it.
    static T* Retain(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};

struct TESGrabReleaseEvent
{
    TESGrabReleaseEvent(const NiPointer<TESObjectREFR>& a_ref, bool a_grabbed) : ref(a_ref), grabbed(a_grabbed) {}

    NiPointer<TESObjectREFR> ref;      // 00
    bool                     grabbed;  // 08
};
static_assert(sizeof(TESGrabReleaseEvent) == 0x10, "TESGrabReleaseEvent size");

class ScriptEventSourceHolder
{
public:
    void SendGrabReleaseEvent(const NiPointer<TESObjectREFR>& a_ref, bool a_grabbed);  // compared: 0x772a90

    std::uint8_t                        unk000[0x580];     // 000; the sources of other events
    BSTEventSource<TESGrabReleaseEvent> grabReleaseEvent;  // 580
};
static_assert(offsetof(ScriptEventSourceHolder, grabReleaseEvent) == 0x580, "ScriptEventSourceHolder::grabReleaseEvent offset");

// noinline: the pinned image calls the instance at 0x76dd70, which is compared on its own in reconstruction/leaves/EventSourceSend_02.cpp
extern template void BSTEventSource<TESGrabReleaseEvent>::SendEvent(const TESGrabReleaseEvent* a_event);
