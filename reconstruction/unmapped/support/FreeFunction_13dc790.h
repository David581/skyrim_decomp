// Source exposure: mixed (the pinned image listing; type names and CrashLogger PDB names through included headers).
// Code origin: original reconstruction from the pinned image listing; base classes and callees come from merged headers.
// SPDX-License-Identifier: CC0-1.0
// ResponseSink_13dc790, Request_13dc790, TransferRecord_13dc790, RequestJob_13dc790, g_label_1b0c790: GUESS(low)
// ClearOwnerSlot_13dc790: GUESS(low)
// Slot00, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, owner, flag160, flag161, request, unk178, unk180, record, report: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_133e4b0.h"
#include "Object130a390.h"
#include "TransferStats140c0e0.h"

extern const char g_label_1b0c790[];

// The base at offset 0x148; its destructor only restores its table.
class ResponseSink_13dc790
{
public:
    ~ResponseSink_13dc790() {}

    virtual void Slot00() = 0;  // 00
};

class Request_13dc790;

// Transfer statistics with an out-of-line destructor.
struct TransferRecord_13dc790 : TransferStats140c0e0
{
    ~TransferRecord_13dc790();  // callee at 0x140bd70
};
static_assert(sizeof(TransferRecord_13dc790) == 0x60, "TransferRecord_13dc790 size");

// Clears the owner's slot while the owner is still alive.
inline void ClearOwnerSlot_13dc790(const std::weak_ptr<Slot133e4b0>& a_owner);

inline void ClearOwnerSlot_13dc790(const std::weak_ptr<Slot133e4b0>& a_owner)
{
    const std::shared_ptr<Slot133e4b0> locked = a_owner.lock();
    if (locked) {
        Function133e4b0(locked.get());
    }
}

class RequestJob_13dc790 : public BufferedComposite130a390, public Node130a390, public ResponseSink_13dc790
{
public:
    ~RequestJob_13dc790() override;  // compared: 0x13dc790

    virtual std::uint64_t Slot0A() = 0;             // 0A
    virtual std::int32_t Slot0B() = 0;              // 0B
    virtual std::uint64_t Slot0C(void*) = 0;        // 0C
    virtual void Slot0D(void* a_response) = 0;      // 0D
    virtual bool Slot0E() = 0;                      // 0E

    std::weak_ptr<Slot133e4b0> owner;               // 150
    std::atomic<bool> flag160;                      // 160
    std::atomic<bool> flag161;                      // 161
    bnet::UniquePtr<Request_13dc790> request;        // 168
    std::uint32_t unk178;                           // 178
    std::uint8_t unk180[0x20];                      // 180, not touched by this function
    TransferRecord_13dc790 record;                   // 1A0
    bool report;                                    // 200
};
static_assert(offsetof(RequestJob_13dc790, owner) == 0x150, "RequestJob_13dc790::owner offset");
static_assert(offsetof(RequestJob_13dc790, request) == 0x168, "RequestJob_13dc790::request offset");
static_assert(offsetof(RequestJob_13dc790, record) == 0x1A0, "RequestJob_13dc790::record offset");
static_assert(offsetof(RequestJob_13dc790, report) == 0x200, "RequestJob_13dc790::report offset");
