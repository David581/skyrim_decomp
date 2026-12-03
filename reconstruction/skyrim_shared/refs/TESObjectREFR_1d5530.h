// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the reference-count accessor attributed to CommonLibSSE-NG as stated below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, BSHandleRefObject, TESForm: EXE_RTTI
// TESObjectREFR::sub_140184E00: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateRefHandle: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// kNullHandle: GUESS(low); the project's name for the null handle value
// sourceFiles, formFlags, formID, inGameFormFlags, formType, pad1B, pad1C, _refCount, QRefCount, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefHandle, RefHandle::RefHandle, RefHandle::native, RefHandleRegistry, RefHandleRegistry::GetSingleton, RefHandleRegistry::Function1d6fb0, a_ref, a_handle, handle: GUESS(low)
// Adapted bodies: BSHandleRefObject::QRefCount follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:32 (QRefCount), MIT; that file was not opened for this unit, but the body has the same shape (the count masked to its low bits).
#pragma once

#include <cstdint>

class TESObjectREFR;

// The value of a handle that names no reference.
extern std::uint32_t kNullHandle;

struct RefHandle
{
    explicit RefHandle(TESObjectREFR* a_ref);

    std::uint32_t native;  // 0
};

void CreateRefHandle(RefHandle& a_handle, TESObjectREFR* a_ref);

// A process-wide object that takes reference handles; what it does with them is not established.
class RefHandleRegistry
{
public:
    static RefHandleRegistry* GetSingleton();
    void                      Function1d6fb0(const RefHandle& a_handle);
};

class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  pad1B;            // 1B
    std::uint32_t pad1C;            // 1C
};

class BSHandleRefObject
{
public:
    enum : std::uint32_t
    {
        kRefCountMask = 0x3FF
    };

    virtual ~BSHandleRefObject();

    std::uint32_t QRefCount() const { return _refCount & kRefCountMask; }

    std::uint32_t _refCount;  // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Hands a_ref's handle to the registry; a reference nobody holds passes the null handle.
    static void sub_140184E00(TESObjectREFR* a_ref);  // compared: 0x1d5530
};

// The null handle for a reference that is not held, otherwise a created one.
inline RefHandle::RefHandle(TESObjectREFR* a_ref)
{
    if (a_ref != nullptr && a_ref->QRefCount() == 0) {
        native = kNullHandle;
    } else {
        CreateRefHandle(*this, a_ref);
    }
}
