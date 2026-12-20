// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, Lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM, currentVMTimeLock, currentVMGameTime: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentVMGameTime: SYMBOLS(tesv-2013-map)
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
    std::uint32_t GetCurrentVMGameTime() const;

private:
    std::uint8_t unk000[0x694];
    mutable BSSpinLock currentVMTimeLock;
    std::uint32_t currentVMTime;
    std::uint32_t unk6a0;
    std::uint32_t currentVMGameTime;
};
static_assert(sizeof(SkyrimVM) == 0x6a8, "SkyrimVM prefix size");
