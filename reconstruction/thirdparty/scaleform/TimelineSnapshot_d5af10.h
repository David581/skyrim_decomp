// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// TimelineSnapshot: STANDIN GUESS(low)
// TimelineSnapshot::~TimelineSnapshot, TimelineSnapshot::firstPage, TimelineSnapshot::freeNodes, TimelineSnapshot::buffer, TimelineSnapshot::nodes, SnapshotPage, SnapshotPage::next, SnapshotNode, SnapshotNode::prev, SnapshotNode::next, SnapshotNodeList, SnapshotNodeList::prev, SnapshotNodeList::next, GMemoryHeap, GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, GMemoryHeap::Slot0A, GMemoryHeap::Slot0B, GMemoryHeap::Free, g_globalHeap3275ae0, block, unk00, unk08, unk20, unk30: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

class GMemoryHeap {
public:
    virtual ~GMemoryHeap() = default;
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* block);
};

extern GMemoryHeap* g_globalHeap3275ae0;

struct SnapshotPage {
    std::uint8_t  unk00[0x1450];
    SnapshotPage* next;
};
static_assert(offsetof(SnapshotPage, next) == 0x1450, "next sits at 0x1450");

struct SnapshotNode {
    SnapshotNode* prev;
    SnapshotNode* next;
};

struct SnapshotNodeList {
    SnapshotNode* prev;
    SnapshotNode* next;
};

class TimelineSnapshot {
public:
    // Returns active nodes to the free list and releases owned heap buffers and pages.
    ~TimelineSnapshot();  // compared: 0xd5af10

    SnapshotPage*    firstPage;
    std::uint8_t     unk08[0x10];
    SnapshotNode*    freeNodes;
    std::uint8_t     unk20[0x08];
    void*            buffer;
    std::uint8_t     unk30[0x18];
    SnapshotNodeList nodes;
};
static_assert(offsetof(TimelineSnapshot, freeNodes) == 0x18, "freeNodes sits at 0x18");
static_assert(offsetof(TimelineSnapshot, buffer) == 0x28, "buffer sits at 0x28");
static_assert(offsetof(TimelineSnapshot, nodes) == 0x48, "nodes sits at 0x48");
