// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// HeapRoot: STANDIN GUESS(low)
// HeapRoot::HeapRoot, HeapRoot::InitBase, HeapRoot::granulator, HeapRoot::starter, HeapRoot::heapList, HeapRoot::unk8B0, HeapRoot::unk8B8, HeapGranulator, HeapGranulator::Init, HeapStarter, HeapStarter::Init, HeapList, HeapList::Init, g_globalGranulator33408b0, g_heapRoot333fdf0, root, blockSize, granSize, param, unk00, unk168, unk230, unk888: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

class HeapRoot;

struct HeapGranulator {
    // Initializes the page granulator attached to the root heap.
    void Init(HeapRoot* root, std::uint32_t blockSize, std::uint32_t granSize);  // external

    std::uint8_t unk00[0xC8];
};
static_assert(sizeof(HeapGranulator) == 0xC8, "HeapGranulator size is 0xC8");

struct HeapStarter {
    // Initializes the starter allocator attached to the root heap.
    void Init(HeapRoot* root, std::uint32_t blockSize);  // external

    std::uint8_t unk00[0x658];
};
static_assert(sizeof(HeapStarter) == 0x658, "HeapStarter size is 0x658");

struct HeapList {
    // Initializes the heap list structure.
    void Init(std::int32_t param);  // external

    std::uint8_t unk00[0x28];
};
static_assert(sizeof(HeapList) == 0x28, "HeapList size is 0x28");

extern HeapGranulator** g_globalGranulator33408b0;
extern HeapRoot*        g_heapRoot333fdf0;

class HeapRoot {
public:
    // Initializes root heap sub-allocators and publishes global pointers.
    HeapRoot();  // compared: 0x117be40

    // Initializes the base portion of the root heap.
    void InitBase();  // external

    std::uint8_t   unk00[0x168];
    HeapGranulator granulator;
    HeapStarter    starter;
    HeapList       heapList;
    void*          unk8B0;
    void*          unk8B8;
};
static_assert(offsetof(HeapRoot, granulator) == 0x168, "granulator sits at 0x168");
static_assert(offsetof(HeapRoot, starter) == 0x230, "starter sits at 0x230");
static_assert(offsetof(HeapRoot, heapList) == 0x888, "heapList sits at 0x888");
static_assert(offsetof(HeapRoot, unk8B0) == 0x8B0, "unk8B0 sits at 0x8B0");
static_assert(offsetof(HeapRoot, unk8B8) == 0x8B8, "unk8B8 sits at 0x8B8");
