// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the reference-release body attributed to CommonLibSSE-NG as stated below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialoguePackage, DialoguePackage::IsPackageOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: BSHandleRefObject release (decrement under the 0x3FF mask, then DeleteThis) follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp (DecRefCount), MIT; that file was not opened for this unit, but the shape is the same. The handle-pointer holder follows the project unit for 0x5dc8e0.
// BSHandleRefObject, Actor, ActorHandlePointer, LookupActorByHandle18ff80, ownerHandle, refCount, handleBits, unk00, unk08, unk10, unk18, unk00 prefix: GUESS(low)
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

class Actor : public TESForm, public BSHandleRefObject
{
};

// Owning pointer to an actor looked up by handle; releases its reference when it goes out of scope.
class ActorHandlePointer
{
public:
    ActorHandlePointer() : ptr(nullptr) {}
    ~ActorHandlePointer()
    {
        if (ptr) {
            ptr->ReleaseRef();
        }
    }

    Actor* ptr;
};

class DialoguePackage
{
public:
    bool IsPackageOwner(Actor* candidate);

    std::uint8_t unk00[0xE8];
    std::uint32_t ownerHandle;
};
static_assert(offsetof(DialoguePackage, ownerHandle) == 0xE8, "ownerHandle sits at 0xE8");

void LookupActorByHandle18ff80(const std::uint32_t& handle, ActorHandlePointer& result);
