// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling source (f4_decomp); names of the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing; the member at 228 has the name the Fallout 4 decompilation gives it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the Fallout 4 source was read for the member names only.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e10000_a_f4.cpp:89
// Similar body: BSTArray::~BSTArray resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT); its declarations were read, its body was not copied.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_8_f4_mbsscraparray-bstarray.cpp:249 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:607 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_6_o2.cpp:1213 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_6_o2.cpp:1214 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a26f60.cpp:122 resembles BSTArray::clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// bhkCharacterPointCollector: EXE_RTTI
// CollisionA, CollisionData, pStartCollector: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Free: GUESS(low); CommonLib's array has no function of this name
// BSTArray, BSTArrayBase, begin, end, size, a_point, GetOwner, ownerOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject::removeReference: SYMBOLS(tesv-2013-map)
// item, a_item, a_other, hkpCollidable, startPosition, point, hkMemoryRouter, g_hkMemoryRouterTlsSlot, TlsGetValue, allocator58, kCollectorMemoryContext, unk00, BSTAlignedHeapArrayAllocator, BSTAlignedHeapArrayAllocator::Allocator, data, capacity: GUESS(low)
// iterator: GUESS(low); a class here; CommonLib's is a plain pointer
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bshavok/hkpAllCdPointCollector_3ffbe0.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// The heaps of the calling thread, as far as the destructor uses them.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58
};
static_assert(offsetof(hkMemoryRouter, allocator58) == 0x58, "hkMemoryRouter::allocator58 offset");

extern std::uint32_t g_hkMemoryRouterTlsSlot;

// The allocation context the character code switches to.
const std::uint32_t kCollectorMemoryContext = 0x37;

class hkReferencedObject
{
public:
    void removeReference();  // callee at 0xaa2770
};

// The collision part of a Havok body.
struct hkpCollidable
{
    // The body this part belongs to.
    hkReferencedObject* GetOwner() const
    {
        return reinterpret_cast<hkReferencedObject*>(reinterpret_cast<std::uintptr_t>(this) + ownerOffset);
    }

    std::uint8_t unk00[0x20];  // 00
    std::int8_t  ownerOffset;  // 20
};
static_assert(offsetof(hkpCollidable, ownerOffset) == 0x20, "hkpCollidable::ownerOffset offset");

// The element count of an engine array.
struct BSTArrayBase
{
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// The heap block of an engine array with aligned elements.
template <std::uint32_t Alignment>
struct BSTAlignedHeapArrayAllocator
{
    struct Allocator
    {
        ~Allocator();  // callee at 0xce14e0
        void Free();   // callee at 0xce1470

        void*         data;      // 00
        std::uint32_t capacity;  // 08
    };
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    ~BSTArray()
    {
        clear();
    }

    // Steps through the elements.
    class iterator
    {
    public:
        explicit iterator(T* a_item) : item(a_item) {}

        bool operator!=(const iterator& a_other) const
        {
            return item != a_other.item;
        }

        iterator& operator++()
        {
            ++item;
            return *this;
        }

        T* operator->() const
        {
            return item;
        }

    private:
        T* item;  // 00
    };

    iterator begin()
    {
        return iterator(size == 0 ? nullptr : static_cast<T*>(this->data));
    }

    iterator end()
    {
        return iterator(size == 0 ? nullptr : static_cast<T*>(this->data) + size);
    }

    // Gives the storage back; the elements need no cleanup.
    void clear()
    {
        if (this->data) {
            this->Free();
            size = 0;
        }
    }
};

// Collects the contacts of a character and holds on to the bodies it touches.
class bhkCharacterPointCollector : public hkpAllCdPointCollector
{
public:
    struct CollisionData
    {
        hkVector4             startPosition;  // 00
        hkpRootCdPoint_3ffbe0 point;          // 10
    };
    static_assert(sizeof(CollisionData) == 0x50, "CollisionData size");

    bhkCharacterPointCollector();
    ~bhkCharacterPointCollector() override;               // 00, compared: 0x10ddf30 (deleting destructor)
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01
    void Reset() override;                                // 02

    // Gives the block back to the heap of the calling thread, with the size of the Havok collector.
    static void operator delete(void* a_object)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->allocator58->BlockFree(a_object, sizeof(hkpAllCdPointCollector));
    }

    const bhkCharacterPointCollector*                                    pStartCollector;  // 220
    BSTArray<CollisionData, BSTAlignedHeapArrayAllocator<16>::Allocator> CollisionA;       // 228
};
static_assert(offsetof(bhkCharacterPointCollector, CollisionA) == 0x228, "bhkCharacterPointCollector::CollisionA offset");
static_assert(sizeof(bhkCharacterPointCollector) == 0x240, "bhkCharacterPointCollector size");

// Lets go of the bodies the collected contacts belong to.
inline bhkCharacterPointCollector::~bhkCharacterPointCollector()
{
    AutoMemContext context(kCollectorMemoryContext);
    for (auto collision = CollisionA.begin(); collision != CollisionA.end(); ++collision) {
        collision->point.rootCollidableB->GetOwner()->removeReference();
    }
    CollisionA.clear();
}
