// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: the classes follow the merged Object1479b90.h of unmapped/support, the body is written from the pinned image listing; offsets are checked against it.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the first half of Slot05, from OwnedOperation::SetOwner in unmapped/support/OwnedOperation_1422230.h; the members of SocketJob147af90, from Object1479b90 in unmapped/support/Object1479b90.h (both this project, CC0-1.0)
// LockedComposite147af90, SocketJob147af90, lock, buffer, socketHandle, unk1A8, callback, a_error, expected, child, end: GUESS(low) STANDIN; the classes are not identified
// Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, AsyncSlot00, AsyncSlot01: GUESS(low); numbered as in Object1479b90.h
// JobComposite130a960, SocketNode1479180, ConnectCallback1479180, LockedDoubleBuffer1386b48, ChildBuffer130a390, bnet::UniquePtr, LockGuard_12f9b10, Lock13821d0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Composite13a51d0.h"
#include "FreeFunction_12fb5d0.h"
#include "Owner1386b48.h"
#include "SocketConnect1479180.h"
#include "UniquePtr.h"

// The composite with a lock for its children and a locked buffer.
class LockedComposite147af90 : public JobComposite130a960
{
public:
    void Slot04() override;                      // 04, 0x12fc0e0
    void Slot07() override;                      // 07, 0x12fb5d0
    virtual ChildBuffer130a390* Slot08();        // 08, 0x12fcab0
    virtual ChildBuffer130a390* Slot09();        // 09, 0x12fcaa0

    Lock13821d0               lock;    // E0
    LockedDoubleBuffer1386b48 buffer;  // E8
};
static_assert(offsetof(LockedComposite147af90, children) == 0x20, "LockedComposite147af90::children offset");
static_assert(offsetof(LockedComposite147af90, lock) == 0xE0, "LockedComposite147af90::lock offset");
static_assert(sizeof(LockedComposite147af90) == 0x178, "LockedComposite147af90 size");

// The job that owns a socket. Tables: 0x1b1f460, 0x1b1f4b0 and 0x1b1f4c0. Declared again because the merged Object1479b90, the same object,
// keeps the error and the stopped flag as volatile numbers and the callback without its result, and this function needs all three.
class SocketJob147af90 : public LockedComposite147af90, public SocketNode1479180
{
public:
    ~SocketJob147af90() override;                 // 00, 0x1479b90
    void Slot03() override;                       // 03, 0x147ab50
    void Slot05(std::uint64_t a_error) override;  // 05, compared: 0x147af90
    bool Slot06() override;                       // 06, 0x147a670
    void AsyncSlot00() override;                  // 0x147a500, for the base at 0x178
    float AsyncSlot01() override;                 // 0x147b1a0, for the base at 0x178

    std::uint64_t                           socketHandle;  // 1A0
    bnet::UniquePtr<void>                   unk1A8;        // 1A8
    bnet::UniquePtr<ConnectCallback1479180> callback;      // 1B8
};
static_assert(offsetof(SocketJob147af90, socketHandle) == 0x1A0, "SocketJob147af90::socketHandle offset");
static_assert(offsetof(SocketJob147af90, callback) == 0x1B8, "SocketJob147af90::callback offset");
static_assert(offsetof(ConnectCallback1479180, params.result) == 0x88, "the result that the callback gets");
