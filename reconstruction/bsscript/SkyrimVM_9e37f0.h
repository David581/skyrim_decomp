// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, Lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM, currentVMTimeLock, currentVMDaysPassed: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentVMDaysPassed: GUESS(low)
// VMTimeLockGuard, owningThread, lockCount: GUESS(low)
#pragma once

#include <cstdint>

class BSSpinLock
{
public:
    void Lock(std::uint32_t a_pauseAttempts);

    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

class SkyrimVM
{
public:
    std::uint32_t GetCurrentVMDaysPassed() const;

private:
    std::uint8_t unk000[0x694];
    mutable BSSpinLock currentVMTimeLock;
    std::uint32_t currentVMTime;
    std::uint32_t unk6a0;
    std::uint32_t unk6a4;
    std::uint32_t currentVMDaysPassed;
};
static_assert(sizeof(SkyrimVM) == 0x6ac, "SkyrimVM prefix size");
