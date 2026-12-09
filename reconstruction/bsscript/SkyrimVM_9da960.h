// Source exposure: mixed (community headers; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM size: CRASHLOGGER_PDB(59818@2026.10.24); 0x8988 bytes, as in the generated layout
// BSSpinLock, Lock, Unlock, _owningThread, _lockCount, VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::ClearInventoryFilters, inventoryFilterLock, inventoryFilters, InventoryFilterTable, RemoveEntry, BSAutoLock, held, pauseCount, scriptHandle, unk0000: GUESS(low)
// GetCurrentThreadId: OBSERVED; kernel32 import called by the target
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

using VMHandle = std::uint64_t;

class BSSpinLock
{
public:
    // noexcept: the compared exception data opens no unwind state around the acquire, so the call cannot throw; a spin lock acquire only spins and yields (declared the same way in the merged SkyrimVM_9d7450 and SkyrimVM_9d8910 units).
    void Lock(std::uint32_t pauseCount = 0) noexcept;

    void Unlock()
    {
        // the owner is read only after the lock was taken
        _mm_lfence();
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                // the cleared owner becomes visible before the count drops
                _mm_mfence();
                _InterlockedCompareExchange(&_lockCount, 0, 1);  // release the final hold atomically
            } else {
                _InterlockedDecrement(&_lockCount);  // an inner hold is still taken
            }
        }
    }

    std::uint32_t _owningThread;
    long          _lockCount;
};

template <class T>
class BSAutoLock
{
public:
    explicit BSAutoLock(T& lockToHold) : held(&lockToHold) { held->Lock(); }
    ~BSAutoLock()
    {
        if (held) {
            held->Unlock();
        }
    }

private:
    T* held;
};

// The table of inventory event filters, keyed by the script object's handle.
class InventoryFilterTable
{
public:
    bool RemoveEntry(const VMHandle& scriptHandle);

    std::uint8_t unk00[0x30];
};

class SkyrimVM
{
public:
    // Drops every inventory event filter registered for one script object.
    void ClearInventoryFilters(VMHandle scriptHandle);

    std::uint8_t unk0000[0x8950];
    // 8950
    BSSpinLock inventoryFilterLock;
    // 8958
    InventoryFilterTable inventoryFilters;
};
static_assert(0x8988 == sizeof(SkyrimVM), "the virtual machine's size in the CrashLogger layout");
