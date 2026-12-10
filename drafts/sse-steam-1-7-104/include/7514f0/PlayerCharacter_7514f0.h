// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's BSTSmallArrayHeapAllocator::data and BSTSmallArray::empty follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (BSTSmallArrayHeapAllocator::data) and include/RE/B/BSTArray.h:497 (BSTArrayBase::empty) (MIT); those bodies were not opened.
// Actor, PlayerCharacter, TESForm, TESObjectWEAP, BSTArrayAllocatorFunctor, BSTSmallArrayHeapAllocator: EXE_RTTI
// BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate, BSTSmallArray, _capacity, _local, _data, data, heap, local, _size, weaponData, Data, animationType, kBow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function7514f0, Actor::GetEquippedWeapon6ca140, BSTArrayBase::ReserveSlotce0a20, BowShotRecord, BowShotRecord::unk00, BowShotRecord::tick, bowShots, LocalData, empty, begin, end, owner, unk000, unk2B0, unk20, unk00, gap00, leftHand, count, itemSize, minimum, frontCount, shiftCount, backCount, allocator, capacity, index, shot, emplace_back: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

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

    // Makes room for one more item and returns its index, or -1.
    std::uint32_t ReserveSlotce0a20(const IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t itemSize);

    // 00
    std::uint32_t _size;
};

template <std::uint32_t LocalBytes>
class BSTSmallArrayHeapAllocator
{
public:
    union LocalData
    {
        void*        heap;
        std::uint8_t local[LocalBytes];
    };

    // The items: the inline buffer while the local flag is set, else the heap block.
    void* data() { return _local ? static_cast<void*>(_data.local) : _data.heap; }

    // 00
    std::uint32_t _capacity : 31;
    std::uint32_t _local : 1;
    // 08
    LocalData _data;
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

template <class T, std::uint32_t N>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * N>, public BSTArrayBase
{
public:
    using Allocator = BSTSmallArrayHeapAllocator<sizeof(T) * N>;

    T*   data() { return static_cast<T*>(Allocator::data()); }
    std::uint32_t size() const { return _size; }
    bool empty() const { return size() == 0; }
    T*   begin() { return data(); }
    T*   end() { return data() + size(); }

    // Appends a default-constructed item.
    void emplace_back()
    {
        const std::uint32_t index =
            ReserveSlotce0a20(BSTArrayAllocatorFunctor<Allocator>(this), this->_capacity, sizeof(T));
        if (index != static_cast<std::uint32_t>(-1)) {
            new (&data()[index]) T();
        }
    }
};

class TESForm
{
public:
    // 00
    std::uint8_t unk00[0x20];
};

class TESObjectWEAP : public TESForm
{
public:
    enum class WEAPON_TYPE : std::uint8_t
    {
        kBow = 7
    };

    struct Data
    {
        // 00
        std::uint8_t gap00[0x35];
        // 35
        WEAPON_TYPE animationType;
    };

    // 20
    std::uint8_t unk20[0x148];
    // 168
    Data weaponData;
};
static_assert(offsetof(TESObjectWEAP, weaponData) + offsetof(TESObjectWEAP::Data, animationType) == 0x19D, "the weapon type byte");

// One bow shot: a tick count stamped when the shot is recorded.
struct BowShotRecord
{
    BowShotRecord() :
        unk00(0),
        tick(0)
    {
    }

    // 00
    std::uint32_t unk00;
    // 08
    std::uint64_t tick;
};
static_assert(sizeof(BowShotRecord) == 0x10, "a shot record is 16 bytes");

class Actor
{
public:
    TESObjectWEAP* GetEquippedWeapon6ca140(bool leftHand);

    // 000
    std::uint8_t unk000[0x2B0];
};

class PlayerCharacter : public Actor
{
public:
    void Function7514f0();  // compared: 0x7514f0

    // 2B0
    std::uint8_t unk2B0[0x900];
    // BB0
    BSTSmallArray<BowShotRecord, 2> bowShots;
};
static_assert(offsetof(PlayerCharacter, bowShots) == 0xBB0, "the shot records of the player");
