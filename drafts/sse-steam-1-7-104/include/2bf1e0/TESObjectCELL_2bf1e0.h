// Source exposure: mixed (shared engine declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BGSLocation, TESWorldSpace, BGSMusicType, ExtraDataList, cellFlags, extraList, spinLock, worldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::GetLocation: CRASHLOGGER_PDB(59818@2026.10.24); callee at 0x2bb180
// SpinLockGuard, TESObjectCELL::GetMusicType, Function16f690, Unk21A36F0, g_unk21A36F0, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSSpinLock.h"

class BGSMusicType
{
public:
    std::uint8_t unk00[8];  // 00
};

class BGSLocation
{
public:
    BGSMusicType* GetMusicType() const;  // callee at 0x299c80
};

class TESWorldSpace
{
public:
    BGSMusicType* GetMusicType() const;  // callee at 0x30e4f0
};

class ExtraDataList
{
public:
    BGSMusicType* Function16f690() const;  // callee at 0x16f690

    std::uint8_t unk00[0x18];  // 00
};

// Unk21A36F0: GUESS(low); the pointer global at RVA 0x21a36f0 keeps the music type this function
// reads at 0x50.
struct Unk21A36F0
{
    std::uint8_t  unk00[0x50];  // 000
    BGSMusicType* unk50;        // 050
};

extern Unk21A36F0* g_unk21A36F0;

// A scope guard that takes a cell lock for its block and releases it by pointer afterwards.
class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock* a_lock) : lock(a_lock)
    {
        lock->Lock(0);
    }

    ~SpinLockGuard()
    {
        if (lock != nullptr) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;
};

class TESObjectCELL
{
public:
    BGSMusicType* GetMusicType();

    // GetLocation: CRASHLOGGER_PDB(59818@2026.10.24); callee at 0x2bb180.
    BGSLocation* GetLocation() const;

    std::uint8_t   unk00[0x40];   // 000
    std::uint16_t  cellFlags;     // 040
    std::uint8_t   unk42[6];      // 042
    ExtraDataList  extraList;     // 048
    std::uint8_t   unk60[0xC0];   // 060
    BSSpinLock     spinLock;      // 120
    TESWorldSpace* worldSpace;    // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags offset");
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "cell extra list offset");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "cell lock offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "cell world space offset");
