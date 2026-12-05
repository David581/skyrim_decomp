// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard: EXE_RTTI
// BSIntrusiveRefCounted, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementAgentPathFollowerStandard::Function11d2350, MovementAgentPathFollowerStandard::controller, MovementAgentPathFollowerStandard::pathRequest, MovementInterfaceKey, g_movementInterfaceKey3350a30, MovementOwner, MovementOwner::QueryInterface, PathInterface3350a30, PathInterface3350a30::Slot04, PathRequest, PathRequestHead, PathRequestTail, references, head, tail, key, release, Unk01, Unk02, Slot01, Slot02, Slot03, gap08, gap110, gap138, unk04, unkE8: GUESS(low)
// Adapted bodies: none copied. The reference drop resembles, same shape, the intrusive release of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (decrement, then delete at zero), MIT, which was not opened; it was written from the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Identifies one of the interfaces a movement owner hands out.
struct MovementInterfaceKey;
extern MovementInterfaceKey g_movementInterfaceKey3350a30;

class PathInterface3350a30
{
public:
    virtual ~PathInterface3350a30();  // 00
    virtual void Slot01();            // 01
    virtual void Slot02();            // 02
    virtual void Slot03();            // 03
    virtual void Slot04();            // 04
};

class MovementOwner
{
public:
    virtual ~MovementOwner();  // 00
    virtual void Unk01();      // 01
    virtual void Unk02();      // 02
    // Returns the owner's implementation of the interface the key names, or null.
    virtual void* QueryInterface(MovementInterfaceKey* key);  // 03
};

struct PathRequestHead
{
    ~PathRequestHead();

    std::uint8_t unk04[0xE4];
};

struct PathRequestTail
{
    ~PathRequestTail();

    std::uint8_t unkE8[0x10];
};

// A shared path request; the last holder destroys it.
struct PathRequest
{
    // 00
    volatile long   references;
    // 04
    PathRequestHead head;
    // E8
    PathRequestTail tail;
};
static_assert(0xF8 == sizeof(PathRequest), "path request size from its deletion");

class MovementAgentPathFollowerStandard
{
public:
    virtual ~MovementAgentPathFollowerStandard();

    // Tells the owner's path interface to stop, then lets go of the current request.
    void Function11d2350();  // compared: 0x11d2350

    std::uint8_t   gap08[0x100];
    // 108
    MovementOwner* controller;
    std::uint8_t   gap110[0x20];
    // 130
    PathRequest*   pathRequest;
    std::uint8_t   gap138[0x8];
};
static_assert(offsetof(MovementAgentPathFollowerStandard, pathRequest) == 0x130, "the request pointer sits at 0x130");
