// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, TESObjectREFR, BSTArrayAllocatorFunctor: EXE_RTTI
// TESForm::formFlags, TESForm::formType, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, DoorTeleportData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as the merged TESObjectREFR unit declares it
// BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSScrapArrayAllocator, BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk00, TESForm::unk14, TESForm::unk1B, OBJ_REFR::unk08, TESObjectREFR::unk20, TESObjectREFR::kSkippedFlags, TESObjectREFR::kDoorFormType: GUESS(low)
// TESObjectREFR::CollectTeleportDoor71a570, BSTArrayBase::Functionce0a20, BSTArrayBase::count, BSScrapArrayAllocator::heap, BSScrapArrayAllocator::buffer, BSScrapArrayAllocator::bufferCapacity: GUESS(low)
// BSTArrayAllocatorFunctor::owner, BSScrapArray::Append, placed, doors, itemCount, itemSize, wanted, kept, front, shift, back, target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t itemCount, std::uint32_t itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t wanted, std::uint32_t front, std::uint32_t shift, std::uint32_t back, std::uint32_t itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Grows the array by one slot through the allocator and returns the new slot's index, or -1.
    std::uint32_t Functionce0a20(const IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t itemSize);

    // 00
    std::uint32_t count;
};

class BSScrapArrayAllocator
{
public:
    // 00
    void* heap;
    // 08
    void* buffer;
    // 10
    std::uint32_t bufferCapacity;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* target) : owner(target) {}
    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t itemCount, std::uint32_t itemSize) const override;
    bool Reallocate(std::uint32_t wanted, std::uint32_t front, std::uint32_t shift, std::uint32_t back, std::uint32_t itemSize) const override;
    void Deallocate() const override;

    Allocator* owner;
};

template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    void Append(const T& item)
    {
        const std::uint32_t index = Functionce0a20(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), bufferCapacity, sizeof(T));
        if (index != 0xFFFFFFFF) {
            static_cast<T*>(buffer)[index] = item;
        }
    }
};

class TESForm
{
public:
    // 00
    void* unk00;
    // 08
    std::uint8_t unk08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint8_t unk14[0x6];
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t unk1B[0x5];
};
static_assert(offsetof(TESForm, formType) == 0x1A, "the type byte sits at 0x1A");

class TESBoundObject : public TESForm
{
};

struct OBJ_REFR
{
    // 00
    TESBoundObject* objectReference;
    // 08
    std::uint8_t unk08[0x28];
};

struct DoorTeleportData;

class TESObjectREFR : public TESForm
{
public:
    // Record flags of a reference left out of the door list (0x20 and 0x4000).
    static constexpr std::uint32_t kSkippedFlags = 0x4020;
    static constexpr std::uint8_t kDoorFormType = 0x1D;

    // Adds a usable door reference that leads somewhere to the list; always lets the walk go on.
    static bool CollectTeleportDoor71a570(TESObjectREFR* placed, BSScrapArray<TESObjectREFR*>* doors);

    DoorTeleportData* GetTeleportData();

    // 20
    std::uint8_t unk20[0x20];
    // 40
    OBJ_REFR data;
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "the base object pointer sits at 0x40");
