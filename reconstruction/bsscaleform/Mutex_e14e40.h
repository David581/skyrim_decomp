// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xe14e40 Scaleform::Mutex::Unlock
// Mutex, Mutex::Unlock: CRASHLOGGER_PDB(59818@2026.10.24)
// Lock, Lock::Unlock: GUESS(low) STANDIN; the implementation object Unlock forwards to
// pImpl: GUESS(low) STANDIN; the member at the offset the forward reads
#pragma once

#include <cstdint>

namespace Scaleform
{
class Mutex;

class Lock
{
public:
    void Unlock(Mutex* a_owner);  // tail callee of Mutex::Unlock: 0xe14e50
};

class Mutex
{
public:
    void Unlock();  // compared: 0xe14e40

    std::uint8_t unk00[0x20];  // 00
    Lock* pImpl;  // 20
};
}
