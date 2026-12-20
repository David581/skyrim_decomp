// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerAI, IMovementControllerRegisterInterface, BSIntrusiveRefCounted, BSTArrayBase, BSTSmallArrayHeapAllocator: EXE_RTTI
// Unk_01, Unk_02, Unk_03, BSFixedString, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementRegistrant, RegistryEntry, RegistryArray, Entries, slotCount, inLocal, heapSlots, localSlots, used, name, target, text, registry, registryLock, unk0C, unk10, tail110: GUESS(low)
// Adapted bodies: BSReadWriteLock comes from the shared reconstruction/bscore/BSReadWriteLock.h (snapshot beside this draft), whose header cites its CommonLibSSE-NG source; the read scope guard is this unit's own. BSFixedString::operator== (text pointer equality) follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:137 (MIT); that body was not opened.
#pragma once

#include <cstdint>

#include "BSReadWriteLock.h"

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& other);

    bool operator==(const BSFixedString& other) const { return text == other.text; }

    const char* text;
};

class BSTArrayBase
{
public:
    std::uint32_t used;
};

// Storage for up to N bytes of slots inside the owner; larger arrays move to the heap.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    std::uint32_t slotCount : 31;
    std::uint32_t inLocal : 1;
    // 08
    union
    {
        void* heapSlots;
        char localSlots[N];
    };
};

class MovementRegistrant;

struct RegistryEntry
{
    BSFixedString name;
    MovementRegistrant* target;
};

class RegistryArray : public BSTSmallArrayHeapAllocator<0xB0>, public BSTArrayBase
{
public:
    RegistryEntry* Entries() { return static_cast<RegistryEntry*>(inLocal ? static_cast<void*>(localSlots) : heapSlots); }
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();
    virtual bool Unk_01(const BSFixedString& name, MovementRegistrant* target) = 0;
    virtual MovementRegistrant* Unk_02(const BSFixedString& name) = 0;
    virtual MovementRegistrant* Unk_03(const BSFixedString& name) = 0;
};

class MovementControllerAI : public IMovementControllerRegisterInterface
{
public:
    bool Unk_01(const BSFixedString& name, MovementRegistrant* target) override;
    MovementRegistrant* Unk_02(const BSFixedString& name) override;
    MovementRegistrant* Unk_03(const BSFixedString& name) override;

    // 08
    std::uint32_t _refCount;
    std::uint32_t unk0C;
    std::uint8_t unk10[0x38];
    // 48
    RegistryArray registry;
    // 108
    BSReadWriteLock registryLock;
    std::uint8_t tail110[0x10];
};
static_assert(0x120 == sizeof(MovementControllerAI), "the AI movement controller spans 0x120 bytes");
