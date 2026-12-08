// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// PlayerCharacter, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function75bc40, Function761800, TrackedObject75bc40, ObjectCount75bc40, ObjectCountArray75bc40, ObjectArray75bc40, ArraySize75bc40, AppendIndex, EmplaceBack, AddExisting, begin, end, counted, initialCount, FindIndex, tracked, count, pad0C, pad14, data, capacity, sizeField, size, pad04, owner, notify, gap00, objectList, objectCounts: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

class TrackedObject75bc40;
class BSTArrayHeapAllocator;

class IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) = 0;
    virtual bool Reallocate(std::uint32_t minimumCount, std::uint32_t frontCount, std::uint32_t shiftCount,
        std::uint32_t backCount, std::uint32_t elementSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

// The size word of an array; AppendIndex grows the storage through the functor and returns
// the new element's index, or -1 when it cannot grow.
struct ArraySize75bc40
{
    std::uint32_t AppendIndex(IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t elementSize);

    std::uint32_t size;
    std::uint32_t pad04;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : public IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(void* array) :
        owner(array)
    {}

    bool Allocate(std::uint32_t count, std::uint32_t elementSize) override;
    bool Reallocate(std::uint32_t minimumCount, std::uint32_t frontCount, std::uint32_t shiftCount,
        std::uint32_t backCount, std::uint32_t elementSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    void* owner;
};

struct ObjectCount75bc40
{
    ObjectCount75bc40(TrackedObject75bc40* counted, std::uint32_t initialCount) :
        tracked(counted), count(initialCount)
    {}

    TrackedObject75bc40* tracked;
    std::uint32_t count;
    std::uint32_t pad0C;
};

struct ObjectCountArray75bc40
{
    ObjectCount75bc40* begin() { return sizeField.size != 0 ? data : nullptr; }
    ObjectCount75bc40* end() { return sizeField.size != 0 ? data + sizeField.size : nullptr; }

    bool AddExisting(const TrackedObject75bc40* tracked)
    {
        for (ObjectCount75bc40& entry : *this) {
            if (entry.tracked == tracked) {
                ++entry.count;
                return true;
            }
        }
        return false;
    }

    void EmplaceBack(TrackedObject75bc40* tracked, std::uint32_t initialCount)
    {
        std::uint32_t index;
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
            index = sizeField.AppendIndex(functor, capacity, sizeof(ObjectCount75bc40));
        }
        if (index != static_cast<std::uint32_t>(-1)) {
            new (&data[index]) ObjectCount75bc40(tracked, initialCount);
        }
    }

    ObjectCount75bc40* data;
    std::uint32_t capacity;
    std::uint32_t pad0C;
    ArraySize75bc40 sizeField;
};

struct ObjectArray75bc40
{
    std::uint32_t FindIndex(const TrackedObject75bc40* tracked) const
    {
        std::uint32_t found = static_cast<std::uint32_t>(-1);
        for (std::uint32_t i = 0; i < size && found == static_cast<std::uint32_t>(-1); ++i) {
            if (data[i] == tracked) {
                found = i;
            }
        }
        return found;
    }

    TrackedObject75bc40** data;
    std::uint32_t capacity;
    std::uint32_t pad0C;
    std::uint32_t size;
    std::uint32_t pad14;
};

class PlayerCharacter
{
public:
    void Function75bc40(TrackedObject75bc40* tracked);
    void Function761800(TrackedObject75bc40* tracked, bool notify);

    std::uint8_t gap00[0x4D8];
    // 0x4D8
    ObjectArray75bc40 objectList;
    // 0x4F0
    ObjectCountArray75bc40 objectCounts;
};
static_assert(0x508 == sizeof(PlayerCharacter), "the counted tracked array ends at 0x508");
