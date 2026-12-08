// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DiveBombSpeedController, CombatPathSpeedController, CombatObject, NiRefObject, TESObjectREFR, TESForm, BSHandleRefObject, BGSSaveGameBuffer: EXE_RTTI
// BGSSaveGameBuffer::SaveForm: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveGame, BSPointerHandleManagerInterface, GetSmartPointer, BSPointerHandle, NiPointer, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HeldReference, reference, held, targetHandle, handleValue, useCount, unk0C, unk08, unk08Form, wordFlag, lookupHandle, resolved, Handle, Pointer: GUESS(low)
// Adapted bodies: BSHandleRefObject::DecRefCount resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSHandleRefObject.h (DecRefCount: decrement, then DeleteThis when the masked count is zero), MIT; that body was not opened for this unit.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Resemblance: NiPointer::~NiPointer resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
#pragma once

#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    std::uint8_t unk08Form[0x18];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // The low ten bits count references; the bits above them carry handle state.
        if (((_InterlockedExchangeAdd(&useCount, -1) - 1) & 0x3ff) == 0) {
            DeleteThis();
        }
    }

    // 08
    volatile long useCount;
    std::uint32_t unk0C;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() : held(nullptr) {}
    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* get() const { return held; }

    T* held;
};

template <class T>
struct BSPointerHandle
{
    std::uint32_t handleValue;
};

class BSPointerHandleManager;

template <class T, class Manager>
class BSPointerHandleManagerInterface
{
public:
    using Handle = BSPointerHandle<T>;
    using Pointer = NiPointer<T>;

    // Resolves the handle; the result holds a reference while it lives.
    static bool GetSmartPointer(Handle& lookupHandle, Pointer& resolved);
};

// Holds the reference a handle names, for as long as the holder lives.
struct HeldReference
{
    explicit HeldReference(BSPointerHandle<TESObjectREFR> handle)
    {
        BSPointerHandleManagerInterface<TESObjectREFR, BSPointerHandleManager>::GetSmartPointer(handle, reference);
    }

    NiPointer<TESObjectREFR> reference;
};

class BGSSaveGameBuffer
{
public:
    void SaveForm(TESForm* form, bool wordFlag);
};

class NiRefObject
{
public:
    virtual ~NiRefObject();

    // 08
    std::uint32_t unk08;
    std::uint32_t unk0C;
};

class CombatObject : public NiRefObject
{
public:
    virtual void SaveGame(BGSSaveGameBuffer* buffer);
};

class CombatPathSpeedController : public CombatObject
{
public:
    void SaveGame(BGSSaveGameBuffer* buffer) override;
};

class DiveBombSpeedController : public CombatPathSpeedController
{
public:
    void SaveGame(BGSSaveGameBuffer* buffer) override;

    // 10
    BSPointerHandle<TESObjectREFR> targetHandle;
};
