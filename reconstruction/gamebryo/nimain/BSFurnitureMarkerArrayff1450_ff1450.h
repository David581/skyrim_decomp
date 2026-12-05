// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFurnitureMarker, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::Functionce0c10, BSFurnitureMarkerArrayff1450, BSFurnitureMarkerArrayff1450::Functionff1450, markers, slotCount, usedCount, owner, unk00, unk10, a_extra, a_items, a_itemBytes, a_count, a_wanted, a_have, a_from, a_moved, a_tail, a_helper: GUESS(low)
#pragma once

#include <cstdint>


class BSFurnitureMarker
{
public:
    std::uint8_t unk00[0x14];
};

class BSTArrayBase
{
public:
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes) = 0;
        virtual bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_have, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemBytes) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    void Functionce0c10(IAllocatorFunctor& a_helper, std::uint32_t a_have, std::uint32_t a_wanted, std::uint32_t a_itemBytes);

    std::uint32_t usedCount;
};

class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes);
    bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_have, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemBytes);
    void Deallocate();

    void*         markers;
    std::uint32_t slotCount;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_items) :
        owner(a_items)
    {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes) override
    {
        return owner->Allocate(a_count, a_itemBytes);
    }
    bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_have, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemBytes) override
    {
        return owner->Reallocate(a_wanted, a_have, a_from, a_moved, a_itemBytes);
    }
    void Deallocate() override
    {
        owner->Deallocate();
    }

    Allocator* owner;
};

// The furniture node's marker list: a heap array of markers.
class BSFurnitureMarkerArrayff1450 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Makes room for a_extra more markers beyond the ones in use.
    void Functionff1450(std::uint32_t a_extra);  // compared: 0xff1450
};
