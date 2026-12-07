// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetIsFrozen, Lock, owningThread, lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM, BSSpinLock, frozenLock, isFrozen: CRASHLOGGER_PDB(59818@2026.10.24)
// FrozenStateGuard: GUESS(low)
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
    bool GetIsFrozen() const;

private:
    std::uint8_t unk000[0x688];   // 000
    mutable BSSpinLock frozenLock; // 688
    bool isFrozen;                // 690
};
