// Source exposure: mixed (sibling sources; community declarations; the executable's run-time type information; 2013 map names; the pinned image listing).
// Code origin: the bodies under Adapted bodies follow the cited sibling files and are corrected to the pinned image listing; the rest is written from the listing; names are labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14172d070.cpp:935 resembles BSTArray::BSTArray (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea4240.cpp:40 resembles BSTArray::~BSTArray (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ca0000_b_f4_mbstarray.cpp:66 resembles BSTArray::QItems (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_0_f4_mbstarray.cpp:221 resembles BSTArray::Add (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:313 resembles BSTArray::ConstructItems (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructor, destructor, Add and GetItemIndex of BSTArray and TESNPC::CopyHeadPartsFrom from the second file; TESNPC::AddHeadPart in the .cpp from the first (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_5_f4.cpp:244
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:28
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator, BSTArrayAllocatorFunctor, BGSHeadPart, TESNPC, TESRace: EXE_RTTI
// BSScrapArray, IAllocatorFunctor, Allocate, Reallocate, type, extraParts, race, headParts, numHeadParts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSHeadPart::GetMustHeadPartBeUnique, HeadPartType, kMisc: SYMBOLS(tesv-2013-map)
// AddHeadPart, CopyHeadPartsFrom, ClearHeadParts, GetSex, GetHasDefaultHeadPart, SEX, SEX_MALE, SEX_FEMALE, apPart, abEnsureUnique, abIgnoreIfRaceDefault, InitialReserve, AddUninitialized, InsertUninitialized, Deallocate, Add, GetItemIndex, aItem, auiCount, arParts: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray::QItems, BSTArray::InsertAt, BSTArray::ConstructItems, BGSHeadPart::GetType, kNoIndex, allocator, heap, data, capacity, size, a_allocator, a_index, a_items, a_itemSize, a_count, a_out, a_outCount, unk* fields: GUESS(low); the origin check finds ConstructItems alike in momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:313
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The element count of an engine array and its growth steps.
class BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // How a growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Owns nothing.
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Makes the first room of a new array.
    bool InitialReserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0
    // Makes room for one more element; returns its index, or kNoIndex without memory.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20
    // Makes room at an index; the elements from there on move up. False without memory.
    bool InsertUninitialized(const IAllocatorFunctor& a_allocator, void* a_items, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_itemSize);  // callee at 0xce0ab0

    std::uint32_t size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// The heap block of an engine array. Only its layout is used here.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts without a heap or storage.
    BSScrapArrayAllocator() : heap(nullptr), data(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         heap;      // 00
    void*         data;      // 08
    std::uint32_t capacity;  // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// Forwards the growth steps to one allocator.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    // Remembers the allocator to forward to.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    Allocator* allocator;  // 08
};

// An engine array of elements that need no destructor.
template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}

    // Starts empty with room for a number of elements.
    explicit BSTArray(std::uint32_t auiCount)
    {
        InitialReserve(BSTArrayAllocatorFunctor<Allocator>(this), auiCount, sizeof(T));
    }

    // Gives the storage back.
    ~BSTArray()
    {
        if (this->data) {
            Allocator::Deallocate();
            this->size = 0;
        }
    }

    // The first element.
    const T* QItems() const { return static_cast<const T*>(this->data); }

    // Appends a copy; an array that cannot grow stays as it is.
    std::uint32_t Add(const T& aItem)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->capacity, sizeof(T));
        if (index != kNoIndex) {
            ConstructItems(index, 1, aItem);
        }
        return index;
    }

    // Builds copies of an item in raw storage.
    void ConstructItems(std::uint32_t a_index, std::uint32_t auiCount, const T& aItem)
    {
        T* item = static_cast<T*>(this->data) + a_index;
        for (std::uint32_t i = 0; i < auiCount; ++i) {
            new (item) T(aItem);
            ++item;
        }
    }

    // Puts a copy at an index; false without memory.
    bool InsertAt(std::uint32_t a_index, const T& aItem)
    {
        const bool grown = InsertUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->data, this->capacity, a_index, sizeof(T));
        if (grown) {
            static_cast<T*>(this->data)[a_index] = aItem;
        }
        return grown;
    }

    // The index of the first element equal to the item, or kNoIndex.
    std::uint32_t GetItemIndex(const T& aItem) const
    {
        std::uint32_t       index = kNoIndex;
        const std::uint32_t count = this->size;
        for (std::uint32_t i = 0; i < count && index == kNoIndex; ++i) {
            if (QItems()[i] == aItem) {
                index = i;
            }
        }
        return index;
    }

    // Hands every element to the functor.
    template <class F>
    void ForEach(F& a_functor) const;  // callee at 0x3ca030
};

// An engine array in scratch storage.
template <class T>
class BSScrapArray : public BSTArray<T, BSScrapArrayAllocator>
{
public:
    // Starts empty.
    BSScrapArray() {}
    // Starts empty with room for a number of elements.
    explicit BSScrapArray(std::uint32_t auiCount) : BSTArray<T, BSScrapArrayAllocator>(auiCount) {}
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// A piece of a head, such as the eyes or the hair.
class BGSHeadPart
{
public:
    enum class HeadPartType : std::uint32_t
    {
        kMisc = 0
    };

    static bool GetMustHeadPartBeUnique(HeadPartType a_type);  // callee at 0x390a50

    // What kind of part this is.
    HeadPartType GetType() const { return type; }

    std::uint8_t                                  unk00[0x6C];  // 00
    HeadPartType                                  type;         // 6C
    BSTArray<BGSHeadPart*, BSTArrayHeapAllocator> extraParts;   // 70
};
static_assert(offsetof(BGSHeadPart, type) == 0x6C, "BGSHeadPart::type offset");
static_assert(offsetof(BGSHeadPart, extraParts) == 0x70, "BGSHeadPart::extraParts offset");

enum SEX
{
    SEX_MALE = 0,
    SEX_FEMALE = 1
};

class TESRace
{
public:
    // True when the race gives the part to every character of that sex.
    bool GetHasDefaultHeadPart(SEX a_sex, BGSHeadPart* apPart) const;  // callee at 0x3e6c80
};

// The base of a character. Partial view: only the members used here have names.
class TESNPC
{
public:
    bool AddHeadPart(BGSHeadPart* apPart, bool abEnsureUnique, bool abIgnoreIfRaceDefault);  // compared: 0x3bf7f0
    void RemoveHeadType(BGSHeadPart::HeadPartType aeType);                                   // compared: 0x3c5eb0, in TESNPC_3c5eb0.cpp

    SEX          GetSex();                                        // callee at 0x3afeb0
    BGSHeadPart* GetHeadPart(BGSHeadPart::HeadPartType aeType);   // body in TESNPC_3c5eb0.h
    void         ClearHeadParts();                                // callee at 0x3c5850
    void CopyHeadPartsFrom(BGSHeadPart* const* a_items, std::uint32_t a_count, BGSHeadPart**& a_out, std::uint32_t& a_outCount);  // callee at 0x3c5960

    // Adds the parts of an array to those of the character.
    void CopyHeadPartsFrom(const BSScrapArray<BGSHeadPart*>& arParts)
    {
        if (arParts.size != 0) {
            std::uint32_t count = numHeadParts;
            CopyHeadPartsFrom(static_cast<BGSHeadPart* const*>(arParts.data), arParts.size, headParts, count);
            numHeadParts = static_cast<std::uint8_t>(count);
        }
    }

    std::uint8_t  unk000[0x158];  // 000
    TESRace*      race;           // 158
    std::uint8_t  unk160[0xD8];   // 160
    BGSHeadPart** headParts;      // 238
    std::uint8_t  numHeadParts;   // 240
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");
static_assert(offsetof(TESNPC, headParts) == 0x238, "TESNPC::headParts offset");
static_assert(offsetof(TESNPC, numHeadParts) == 0x240, "TESNPC::numHeadParts offset");
