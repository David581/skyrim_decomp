// Source exposure: mixed (community declarations; the FNV sibling; the Fallout 3 sibling; the FO4 sibling; the pinned image listing).
// Code origin: adapted from the merged headers skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/refs/HandleManager18ff80.h, which are reconstructions of this project; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer::NiPointer, NiPointer::~NiPointer, NiPointer::operator=, NiPointer::reset, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPointer, NiPointer::get, BSPointerHandle, a_handle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the declarations of skyrim_shared/refs/BSPointerHandleLookup.h, declared again because the counted base that header brings writes its release in another way
// BSHandleRefObject: declared and labelled in unmapped/support/BSHandleRefObject_194050.h, whose release is written as in the community source: the count after an atomic decrement
// NiPointer::ptr, BSPointerHandle::handle, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSPointerHandleLookup, BSPointerHandleLookup::Lookup, a_out: STANDIN GUESS(low)
// BSPointerHandleSmartPointer, BSPointerHandleSmartPointer::BSPointerHandleSmartPointer: STANDIN GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this smart pointer
// HandleManager17ebe0: STANDIN GUESS(low); the image looks some handles up through 0x17ebe0, a second copy of the lookup; the merged units skyrim_shared/pathfinding/Pathing_4d7130.h and skyrim/ai/HandleOwner71fc90_71fc90.h use the same name
// HandleManager17ebe0::GetSmartPointer: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); chosen here, and the sibling has the same name
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, value_type: STANDIN GUESS(low); from skyrim_shared/refs/HandleManager18ff80.h, which comes with the other counted base
// Adapted bodies: the members of NiPointer, BSPointerHandleLookup::Lookup, HandleManager17ebe0::GetSmartPointer and the constructor of BSPointerHandleSmartPointer, from skyrim_shared/refs/BSPointerHandleLookup.h; HandleManager18ff80::GetSmartPointer, from skyrim_shared/refs/HandleManager18ff80.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00a40000_o2.cpp:2915 resembles NiPointer::operator= (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_3_o2.cpp:861 resembles NiPointer::operator= (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:75 resembles HandleManager17ebe0::GetSmartPointer (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (named by the origin check; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/BSHandleRefObject_194050.h"
#include "../forms/TESForm_6b3a20.h"

// This handle header stands beside the shared one because the shared counted base writes its release in another way
// than the community source, which BSHandleRefObject_194050.h follows.
struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");

extern HandleEntry g_handleTable[];

// A reference-counting pointer. Assignment takes the new reference before it drops the old one.
template <class T>
class NiPointer
{
public:
    // Holds nothing.
    NiPointer() : ptr(nullptr) {}

    // Holds an object that the caller has as a plain pointer.
    explicit NiPointer(T* a_rhs) : ptr(a_rhs)
    {
        if (a_rhs) {
            a_rhs->IncRefCount();
        }
    }

    // Drops the reference that the pointer holds.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Holds the given object in place of the old one.
    NiPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Holds the object of the other pointer in place of the old one.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (ptr != a_rhs.ptr) {
            T* const old = ptr;
            if (a_rhs.ptr) {
                a_rhs.ptr->IncRefCount();
            }
            ptr = a_rhs.ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Drops the reference and holds nothing.
    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    // Returns the held object; the two operators below serve calls through the pointer and tests.
    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

// Points the output at the object the handle names, or at nothing when the handle is empty or stale.
class BSPointerHandleLookup
{
public:
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }
};

template <class T>
class HandleManager17ebe0
{
public:
    using value_type = T;

    // noinline: own body at 0x17ebe0, held by the merged unit skyrim_shared/refs/BSPointerHandle_17ebe0.cpp; the target calls this instantiation out of line from 0x484c30, and that function's compare binds the call
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80, compared by the merged unit bscore/BSPointerHandleManagerInterface.cpp; the target calls this instantiation out of line from 0x484c30, and that function's compare binds the call
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    // Holds the object that the handle names, or nothing.
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

// TESForm: from skyrim_shared/forms/TESForm_6b3a20.h, labelled there
// TESObjectREFR, Actor, ObjectRefHandle, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views with the bases and what the units that include this header use, because the merged headers of the two classes stand on the other counted base, the one of BSHandleRefObject.h
// objectReference, Actor::boolBits, Actor::kShouldRotateToTrack, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetDistanceBetweenSquared: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged declaration in skyrim_shared/refs/TESObjectREFR.h, with the same parameter names
// Actor::IsPathing: CRASHLOGGER_PDB(59818@2026.10.24)
// IsPathingComplete, DidPathingFail: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/AIProcess_6f13b0.h
// Actor::GetPathingRequest6a5bc0, a_request, a_other, a_ignoreDisabled, a_ignoreWorldspace: GUESS(low); as in the merged units that call these functions
// TESObjectREFR::unk30, Actor::unk48, Actor::unkEC: GUESS(low)
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class ActorProcess;
class BSPathingRequest;
template <class T>
class BSTSmartPointer;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    float GetDistanceBetweenSquared(const TESObjectREFR* a_other, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;  // compared elsewhere: 0x2f41e0

    std::uint8_t    unk30[0x10];      // 30
    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

class Actor : public TESObjectREFR
{
public:
    // The bit of boolBits that has the actor turn to what it tracks.
    static constexpr std::uint32_t kShouldRotateToTrack = 1 << 22;

    bool GetPathingRequest6a5bc0(BSTSmartPointer<BSPathingRequest>& a_request);  // compared elsewhere: 0x6a5bc0
    bool IsPathing() const;                                                      // compared elsewhere: 0x6a6980
    bool IsPathingComplete() const;                                              // compared elsewhere: 0x6a6940
    bool DidPathingFail() const;                                                 // compared elsewhere: 0x6a69e0

    std::uint8_t  unk48[0xA0];     // 48
    std::uint32_t boolBits;        // E8
    std::uint8_t  unkEC[0xC];      // EC
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandle = BSPointerHandle<Actor>;
// RefrPointer17ebe0, ActorPointer18ff80: GUESS(low); the names skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h and skyrim_shared/saveload/HandleManager18ff80_442be0.h give these pointers
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;
using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;
