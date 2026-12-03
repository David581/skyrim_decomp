// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessagePathEvent, MovementMessagePathEvent::MovementMessagePathEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest, spRequest: SYMBOLS(fo4-pdb)
// BSIntrusiveRefCounted, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingRequest::unk00, BSPathingRequest::refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSIntrusiveRefCounted
{
public:
    // reference count; volatile because it is changed with interlocked operations
    mutable volatile std::uint32_t _refCount{ 0 };  // 0
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

struct BSPathingRequest
{
    std::uint64_t unk00;     // 00
    volatile long refCount;  // 08; interlocked reference count
};

// The event is polymorphic and carries a non-polymorphic reference-count base, which
// sits after the vtable pointer at 08 and is constructed before that pointer is stored.
class MovementMessagePathEvent : public BSIntrusiveRefCounted
{
public:
    MovementMessagePathEvent(BSPathingRequest* const& a_request);
    virtual ~MovementMessagePathEvent();

    BSPathingRequest* spRequest;  // 10
};
static_assert(offsetof(MovementMessagePathEvent, spRequest) == 0x10, "spRequest offset");
