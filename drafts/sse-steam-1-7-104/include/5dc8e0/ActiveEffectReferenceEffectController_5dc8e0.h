// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the reference-release body attributed to CommonLibSSE-NG as stated below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffectReferenceEffectController: EXE_RTTI
// ActiveEffectReferenceEffectController::GetTargetReference: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: BSHandleRefObject release (decrement under the 0x3FF mask, then DeleteThis) follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp (DecRefCount), MIT; that file was not opened for this unit, but the shape is the same.
// TESForm, BSHandleRefObject, TESObjectREFR, RefrHandlePointer, LookupByHandle17ed00, targetHandle, refCount, unk00, unk08, unk10, unk18, handleBits: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void ReleaseRef()
    {
        // the count is shared across threads, so the release is atomic
        if (((_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;
    std::uint32_t handleBits;
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(TESForm) == 0x20, "TESForm spans 0x20 bytes");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// Owning pointer to a reference looked up by handle; releases its reference when it goes out of scope.
class RefrHandlePointer
{
public:
    RefrHandlePointer() : ptr(nullptr) {}
    ~RefrHandlePointer()
    {
        if (ptr) {
            ptr->ReleaseRef();
        }
    }

    TESObjectREFR* ptr;
};

class ActiveEffectReferenceEffectController
{
public:
    TESObjectREFR* GetTargetReference();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint32_t targetHandle;
};
static_assert(offsetof(ActiveEffectReferenceEffectController, targetHandle) == 0x10, "targetHandle sits at 0x10");

void LookupByHandle17ed00(const std::uint32_t& handle, RefrHandlePointer& result);
