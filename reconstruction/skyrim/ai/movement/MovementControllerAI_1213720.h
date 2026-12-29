// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included lock header; the merged unit skyrim/ai/movement/MovementControllerAI_12134a0.h).
// Code origin: original reconstruction from the pinned image listing; the class layout follows the merged skyrim/ai/movement/MovementControllerAI_12134a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerAI, IMovementControllerRegisterInterface, BSTSmallArrayHeapAllocator, BSTArrayBase: EXE_RTTI; the function fills slot 04 of the tables of MovementControllerAI and MovementControllerNPC. CrashLogger names the address after a native script function that was folded elsewhere, so that name is not used
// Unk_01, Unk_02, Unk_03, Unk_04, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there
// BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// MovementRegistrant, RegistryEntry, RegistryArray, registry, registryLock, heapSlots, localSlots, slotCountAndLocal, used, name, target, unk0C, unk10, tail110: GUESS(low); as in the merged skyrim/ai/movement/MovementControllerAI_12134a0.h
// MoveItems, a_data, a_target, a_source, a_itemSize, IsLocal, HasStorage, Entries, Find, Clear, RemoveAt, kNotFound, a_name, a_index, a_count, count, entries, index, found, i, behind, guard: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"

class MovementRegistrant;

// A pooled string: equal strings share their characters.
class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* _data;  // 00
};

// A thing the controller drives, under the name it was registered with.
struct RegistryEntry
{
    BSFixedString       name;    // 00
    MovementRegistrant* target;  // 08
};
static_assert(sizeof(RegistryEntry) == 0x10, "RegistryEntry size");

// Storage for up to N bytes inside the owner; larger arrays move to the heap.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    bool IsLocal() const { return slotCountAndLocal < 0; }

    // Whether there is any memory for elements.
    bool HasStorage() const { return (IsLocal() ? static_cast<const void*>(localSlots) : heapSlots) != nullptr; }

    std::int32_t slotCountAndLocal;  // 00, the sign bit is set while the elements lie inside the owner
    union
    {
        void* heapSlots;      // 08
        char  localSlots[N];  // 08
    };
};

class BSTArrayBase
{
public:
    // Moves a_count elements from one place of the storage to another; the count of the array stays.
    void MoveItems(void* a_data, std::uint32_t a_target, std::uint32_t a_source, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t used;  // 00
};

class RegistryArray : public BSTSmallArrayHeapAllocator<0xB0>, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    RegistryEntry* Entries()
    {
        if (IsLocal()) {
            return reinterpret_cast<RegistryEntry*>(localSlots);
        }
        return static_cast<RegistryEntry*>(heapSlots);
    }

    const RegistryEntry* Entries() const
    {
        if (IsLocal()) {
            return reinterpret_cast<const RegistryEntry*>(localSlots);
        }
        return static_cast<const RegistryEntry*>(heapSlots);
    }

    // The place of the entry with this name, or kNotFound.
    std::uint32_t Find(const BSFixedString& a_name) const
    {
        std::uint32_t       found = kNotFound;
        const std::uint32_t count = used;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if (a_name._data == Entries()[i].name._data) {
                found = i;
            }
        }
        return found;
    }

    // Releases every entry and keeps the memory.
    void Clear()
    {
        if (HasStorage()) {
            const std::uint32_t  count = used;
            RegistryEntry* const entries = Entries();
            for (std::uint32_t i = 0; i < count; ++i) {
                entries[i].~RegistryEntry();
            }
            used = 0;
        }
    }

    // Releases one entry and moves up those behind it.
    void RemoveAt(std::uint32_t a_index)
    {
        if (used == 1) {
            Clear();
        } else {
            Entries()[a_index].~RegistryEntry();
            const std::uint32_t behind = used - a_index - 1;
            MoveItems(Entries(), a_index, a_index + 1, behind, sizeof(RegistryEntry));
            used -= 1;
        }
    }
};
static_assert(sizeof(RegistryArray) == 0xC0, "RegistryArray size");

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                                       // 00
    virtual bool Unk_01(const BSFixedString& a_name, MovementRegistrant* a_target) = 0;    // 01
    virtual MovementRegistrant* Unk_02(const BSFixedString& a_name) = 0;                   // 02
    virtual MovementRegistrant* Unk_03(const BSFixedString& a_name) = 0;                   // 03
    virtual void Unk_04(const BSFixedString& a_name) = 0;                                  // 04
};

class MovementControllerAI : public IMovementControllerRegisterInterface
{
public:
    bool Unk_01(const BSFixedString& a_name, MovementRegistrant* a_target) override;  // 01
    MovementRegistrant* Unk_02(const BSFixedString& a_name) override;                 // 02
    MovementRegistrant* Unk_03(const BSFixedString& a_name) override;                 // 03
    void Unk_04(const BSFixedString& a_name) override;                                // 04, compared: 0x1213720

    std::uint32_t   _refCount;      // 008
    std::uint32_t   unk0C;          // 00C
    std::uint8_t    unk10[0x38];    // 010
    RegistryArray   registry;       // 048
    BSReadWriteLock registryLock;   // 108
    std::uint8_t    tail110[0x10];  // 110
};
static_assert(offsetof(MovementControllerAI, registryLock) == 0x108, "MovementControllerAI::registryLock offset");
static_assert(sizeof(MovementControllerAI) == 0x120, "MovementControllerAI size");
