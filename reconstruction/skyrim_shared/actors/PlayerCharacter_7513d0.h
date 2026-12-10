// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's BSTSmallArrayHeapAllocator::data follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (BSTSmallArrayHeapAllocator::data) (MIT); that body was not opened.
// Actor, PlayerCharacter, TESForm, TESObjectWEAP, BSTArrayAllocatorFunctor, BSTSmallArrayHeapAllocator: EXE_RTTI
// BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate, BSTSmallArray, _capacity, _local, _data, data, heap, local, _size, weaponData, Data, animationType, kBow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function7513d0, Actor::GetEquippedWeapon6ca140, BSTArrayBase::ReserveSlotce0a20, BowShotRecord, BowShotRecord::unk00, BowShotRecord::tick, bowShots, LocalData, empty, begin, end, owner, unk000, unk2B0, unk20, unk00, leftHand, count, itemSize, minimum, frontCount, shiftCount, backCount, allocator, capacity, index, emplace_back, TESForm::unk1B, ::unk1C, Actor::unkEC, ::unk100, ::unk200, ::unk208: GUESS(low)
// TESForm::sourceFiles, ::formFlags, ::formID, ::inGameFormFlags, ::formType, Actor::boolBits, ::currentProcess, ::race, ::boolFlags, AIProcess, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); sourceFiles is a plain pointer here where NG declares a TESFileContainer holding one pointer; the Actor offsets follow the merged reconstruction/skyrim_shared/actors/Actor.h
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
    bool empty() const { return _size == 0; }
    T*   begin() { return data(); }
    T*   end() { return data() + _size; }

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
    // the virtual table pointer; no virtual function of the form is called here
    void* unk00;
    // 08
    void* sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    std::uint8_t formType;
    std::uint8_t unk1B;
    // 1C
    std::uint32_t unk1C;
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
        std::uint8_t unk000[0x35];
        // 35
        WEAPON_TYPE animationType;
    };

    // 20
    std::uint8_t unk20[0x148];
    // 168
    Data weaponData;
};
static_assert(offsetof(TESObjectWEAP, weaponData) + offsetof(TESObjectWEAP::Data, animationType) == 0x19D, "the weapon type byte");

// One bow shot record; the meaning of its second field as a tick count is a guess, and this function only zeroes it.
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

class AIProcess;
class TESRace;

class Actor
{
public:
    TESObjectWEAP* GetEquippedWeapon6ca140(bool leftHand);

    // 000
    // the reference part and the base subobjects in front of the actor's own members
    std::uint8_t unk000[0xE8];
    // E8
    std::uint32_t boolBits;
    std::uint8_t unkEC[0xC];
    // F8
    AIProcess* currentProcess;
    // 100
    std::uint8_t unk100[0xF8];
    // 1F8
    TESRace* race;
    std::uint32_t unk200;
    // 204
    std::uint32_t boolFlags;
    // 208
    std::uint8_t unk208[0xA8];
};
static_assert(sizeof(Actor) == 0x2B0, "the actor part in front of the player's members");

class PlayerCharacter : public Actor
{
public:
    void Function7513d0();  // compared: 0x7513d0

    // 2B0
    std::uint8_t unk2B0[0x900];
    // BB0
    BSTSmallArray<BowShotRecord, 2> bowShots;
};
static_assert(offsetof(PlayerCharacter, bowShots) == 0xBB0, "the shot records of the player");
