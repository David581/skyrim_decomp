// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, BGSEquipSlot, TESForm: EXE_RTTI
// BGSDefaultObjectManager::GetLeftHandEquip, BGSDefaultObjectManager::GetRightHandEquip: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate, capacity, size, object, slot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::AddEquippedObject6eb1a0, BSTArrayBase::ReserveSlotce0a20, BGSEquipSlot::SharesSlot38f910, EquippedObjectArray6eb1a0, Append, owner, count, itemSize, minimum, frontCount, shiftCount, backCount, items, pad0C, pad14, other, item, index, gap00, gapB8: GUESS(low)
// EquippedObject, equippedForms, equippedObjects: GUESS(low); the community header declares these names at these offsets in AIProcess, the community name of this class
#pragma once

#include <cstdint>

class TESForm;

class BGSEquipSlot
{
public:
    // True when this slot is, or overlaps, the other slot.
    bool SharesSlot38f910(const BGSEquipSlot* other) const;
};

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();
    static BGSEquipSlot* GetRightHandEquip();
};

class BSTArrayHeapAllocator
{
public:
    // 0x00
    void* items;
    // 0x08
    std::uint32_t capacity;
    std::uint32_t pad0C;
};

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t count, std::uint32_t itemSize) = 0;
        virtual bool Reallocate(std::uint32_t minimum, std::uint32_t frontCount, std::uint32_t shiftCount,
                                std::uint32_t backCount, std::uint32_t itemSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() = default;
    };

    // Makes room for one more item and returns its index.
    std::uint32_t ReserveSlotce0a20(const IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t itemSize);

    // 0x00
    std::uint32_t size;
    std::uint32_t pad14;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* allocator) : owner(allocator) {}

    bool Allocate(std::uint32_t count, std::uint32_t itemSize) override;
    bool Reallocate(std::uint32_t minimum, std::uint32_t frontCount, std::uint32_t shiftCount,
                    std::uint32_t backCount, std::uint32_t itemSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* owner;
};

struct EquippedObject
{
    TESForm* object;
    BGSEquipSlot* slot;
};
static_assert(0x10 == sizeof(EquippedObject), "an equipped object is a form and its slot");

class EquippedObjectArray6eb1a0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void Append(TESForm* object, BGSEquipSlot* slot)
    {
        const std::uint32_t index =
            ReserveSlotce0a20(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), capacity, sizeof(EquippedObject));
        EquippedObject& item = static_cast<EquippedObject*>(items)[index];
        item.object = object;
        item.slot = slot;
    }
};
static_assert(0x18 == sizeof(EquippedObjectArray6eb1a0), "array of equipped objects");

class ActorProcess
{
public:
    // Records an equipped form and, for the hand slots, remembers it as that hand's object.
    void AddEquippedObject6eb1a0(TESForm* object, BGSEquipSlot* slot);

    std::uint8_t gap00[0xA0];
    // 0xA0
    EquippedObjectArray6eb1a0 equippedForms;
    std::uint8_t gapB8[0x38];
    // 0xF0
    TESForm* equippedObjects[0x2];
};
