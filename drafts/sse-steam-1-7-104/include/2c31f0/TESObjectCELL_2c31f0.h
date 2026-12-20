// Source exposure: mixed (community declarations; CrashLogger PDB names; the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; the lock stand-in and its
// unlock body follow the shared header skyrim_shared/world/TESObjectCELL.h (labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, CellLock2c31f0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::sub_140268C90: CRASHLOGGER_PDB(59818@2026.10.24)
// CellLock2c31f0::Function1b4d80: GUESS(low); the callee at RVA 0x1b4d80 takes the number of spin pauses
// CellLock2c31f0::Unlock, owningThread, lockCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); body as in the shared header
// GetCurrentThreadId: OBSERVED; the unlock reads the calling thread through the import at RVA 0x17c8440
// TESObjectCELL::sub_140268C90, UnkQueue2c31f0, UnkQueue2c31f0::Function2cee30, unk00, Unk24Message2c31f0, UnkArg2c31f0, unk18, a_message, a_amount, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// GetCurrentThreadId: the unlock reads the calling thread through the import at RVA 0x17c8440.
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// The cell's update lock: a pause-count call to acquire and the owner release.
class CellLock2c31f0
{
public:
    void Function1b4d80(std::uint32_t a_pauses);

    void Unlock()
    {
        // lock protocol: the fence orders the owner read after earlier loads.
        _mm_lfence();
        std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                // lock protocol: the cleared owner is published before the count is released.
                _mm_mfence();
                // the last holder releases the count atomically, as the engine lock does
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            else {
                // a nested holder drops one level of the recursive count atomically
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
            }
        }
    }

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(CellLock2c31f0) == 0x8, "lock layout");

// UnkArg2c31f0: GUESS(low) STANDIN; the message endpoints; the second one carries the dword the
// call returns.
class UnkArg2c31f0
{
public:
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t unk18;        // 18
};
static_assert(offsetof(UnkArg2c31f0, unk18) == 0x18, "returned dword offset");

// Unk24Message2c31f0: GUESS(low) STANDIN; the three-pointer record the queue call receives.
struct Unk24Message2c31f0
{
    UnkArg2c31f0* a;       // 00
    float*        b;       // 08
    UnkArg2c31f0* c;       // 10
};
static_assert(sizeof(Unk24Message2c31f0) == 0x18, "message size");

// The object at TESObjectCELL+0x90 that receives the record; only this call is known.
struct UnkQueue2c31f0
{
    void Function2cee30(Unk24Message2c31f0** a_message);

    std::uint64_t unk00;  // 00
};

class TESObjectCELL
{
public:
    std::uint32_t sub_140268C90(UnkArg2c31f0* a_message, float a_amount, UnkArg2c31f0* a_target);

    std::uint8_t   unk00[0x90];    // 00
    UnkQueue2c31f0 unk90;          // 90
    std::uint8_t   unk98[0x88];    // 98
    CellLock2c31f0 spinLock;       // 120
};
static_assert(offsetof(TESObjectCELL, unk90) == 0x90, "the queue sits at 0x90");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "the lock sits at 0x120");
