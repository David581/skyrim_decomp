// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// PlayerCamera, TESCamera, TESCameraState: STANDIN EXE_RTTI; only the members this unit reads
// PlayerCamera::PopParentCameraState, tempReturnStates, cameraStates: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmallArray, BSTSmartPointer, get, CameraState, kFirstPerson, currentState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// empty, back, pop_back, data, size, capacity, local, heap: STANDIN GUESS(low); the community spreads these over the array's allocator and size bases, flattened into one stand-in here
// ptr, refCount, localValues, Storage, storage, unk*: GUESS(low); the reference count, the in-place buffer and unresolved storage
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESCameraState
{
public:
    virtual ~TESCameraState();  // 00

    std::uint32_t refCount;  // 08
};

template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* object = ptr;
        // Atomically drop the owned reference and test whether it was the last one.
        // volatile: the cast feeds the interlocked decrement of the shared reference count in this unit
        if (object && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&object->refCount), -1) == 1) {
            delete object;
        }
    }

    T* get() const { return ptr; }

    T* ptr;  // 00
};

template <class T, std::uint32_t N>
class BSTSmallArray
{
public:
    T* data() { return local ? storage.localValues : storage.heap; }

    bool empty() const { return size == 0; }

    T& back() { return data()[size - 1]; }

    void pop_back()
    {
        back().~T();
        --size;
    }

    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;      // 00

    union Storage
    {
        Storage() {}
        ~Storage() {}

        T* heap;
        T  localValues[N];
    } storage;  // 08

    std::uint32_t size;
};

enum class CameraState : std::uint32_t
{
    kFirstPerson = 0
};

class TESCamera
{
public:
    virtual ~TESCamera();

    std::uint8_t                    unk08[0x28 - 0x8];
    BSTSmartPointer<TESCameraState> currentState;  // 28
    std::uint8_t                    unk30[0x40 - 0x30];
};

class PlayerCamera : public TESCamera
{
public:
    TESCameraState* PopParentCameraState();

    BSTSmallArray<BSTSmartPointer<TESCameraState>, 13> tempReturnStates;  // 40
    BSTSmartPointer<TESCameraState>                    cameraStates[13];  // B8
};
static_assert(offsetof(PlayerCamera, tempReturnStates) == 0x40, "PlayerCamera::tempReturnStates offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");
