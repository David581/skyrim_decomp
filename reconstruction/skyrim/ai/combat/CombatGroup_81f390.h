// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiPointer, NiPointer::operator=, NiPointer::reset, NiPointer::get, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer, a_handle, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a copy of the shared header skyrim_shared/refs/BSPointerHandleLookup.h with a NiPointer copy constructor added (the compared code copies the smart pointer into a by-value argument; the shared header has no copy constructor); the copy constructor and Retain follow the merged units bsscript/SkyrimVM_9ddd80.h and bsshader/ShadowSceneNode.h
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, NiPointer::ptr, BSPointerHandle::handle, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSPointerHandleLookup, BSPointerHandleLookup::Lookup, a_out: STANDIN GUESS(low); as in the shared header
// NiPointer::Retain, a_object: GUESS(low); the name the merged unit bsscript/SkyrimVM_9ddd80.h gives the same helper
// BSPointerHandleSmartPointer: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this smart pointer
// CombatGroup, CombatGroup::searchDoors, CombatSearchDoor: CRASHLOGGER_PDB(59818@2026.10.24); the offset follows reconstruction/generated/crashlogger_pdb/types/CombatGroup.h
// TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name the merged header skyrim_shared/refs/TESObjectREFR.h gives the callee at RVA 0x301090
// TESForm, TESObjectREFR, ObjectRefHandle, DoorTeleportData, DoorTeleportData::linkedDoor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// CombatGroup::Function81f390, CombatGroup::Function81f240, CombatGroup::unk000, SearchDoorArray, SearchDoorArray::Function822070, SearchDoorArray::unk00, TESForm::unk08, a_door, a_linkedDoor: GUESS(low)
// RefPtr17ed00: STANDIN GUESS(low); a local name for the smart pointer over the lookup at 0x17ed00
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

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
    NiPointer() : ptr(nullptr) {}
    NiPointer(const NiPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Retain(a_rhs.ptr);
    }
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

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

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    // Takes a reference to the object, if any, and returns it.
    static T* Retain(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

// Points the output at the object the handle names, or at nothing when the handle is empty or stale.
// The body follows the listings of the lookups but is not compared: its register choice and block order
// differ. The managers below keep it visible so the compiler sees that the output's address is not kept,
// which the callers' code shows (they keep the pointer in a register across later calls and stores).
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
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // noinline: own body at 0x17ed00 (TESObjectREFR) and 0x2676c0 (Actor); the image calls it out of line from every function that uses this header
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
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    DoorTeleportData* GetTeleportData();  // compared callee: 0x301090
};

struct CombatSearchDoor;

class SearchDoorArray
{
public:
    void Function822070(TESObjectREFR* a_door, NiPointer<TESObjectREFR> a_linkedDoor);  // compared callee: 0x822070

    std::uint8_t unk00[0x18];  // 00
};

class CombatGroup
{
public:
    void              Function81f390(TESObjectREFR* a_door);
    CombatSearchDoor* Function81f240(TESObjectREFR* a_door);  // compared callee: 0x81f240

    std::uint8_t    unk000[0x138];  // 000
    SearchDoorArray searchDoors;    // 138
};
static_assert(offsetof(CombatGroup, searchDoors) == 0x138, "CombatGroup::searchDoors offset");
