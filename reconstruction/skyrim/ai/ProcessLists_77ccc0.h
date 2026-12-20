// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists, ProcessLists::highActorHandles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); highActorHandles at 0x30 as in RE/P/ProcessLists.h
// ProcessLists::UpdateHighActorMovement: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger inventory names the function
// ProcessLists::unk00: GUESS(low)
// ProcessLists::runMovement: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x1E5 as in RE/P/ProcessLists.h
// ProcessLists::unk48, Actor::Function67be00, a_delta: GUESS(low)
// BSTArray, BSTArray::data, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::size, BSTArrayBase::_size, a_pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same shape as the merged unit skyrim/ai/PatrolActorPackageData_7bcda0.h
// BSTArrayHeapAllocator::unk0C: GUESS(low)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 resembles BSTArray::data (found by the origin check after drafting; the accessor shape follows CommonLibSSE-NG as labelled above, the body was not copied; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (found by the origin check after drafting; the accessor shape follows CommonLibSSE-NG as labelled above, the body was not copied; MIT)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the size is declared
// TESForm::unk08: GUESS(low)
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// ActorRefPtr, RefPtr17ebe0, RefPtr: STANDIN GUESS(low); local names for the shared smart pointer
// BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class Actor : public TESObjectREFR
{
public:
    void Function67be00(float a_delta);  // compared callee: 0x67be00
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class BSTArrayHeapAllocator
{
public:
    void* data() const { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

// The CommonLibSSE-NG array shape: the storage pointer lives in the allocator base.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T* data() const { return static_cast<T*>(BSTArrayHeapAllocator::data()); }
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }
};

class ProcessLists
{
public:
    void UpdateHighActorMovement(float a_delta);

    std::uint8_t          unk00[0x30];       // 00
    BSTArray<ActorHandle> highActorHandles;  // 30
    std::uint8_t          unk48[0x19D];      // 48
    bool                  runMovement;       // 1E5
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");
