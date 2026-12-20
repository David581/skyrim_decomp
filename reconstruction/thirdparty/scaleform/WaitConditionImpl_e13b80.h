// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// WaitConditionImpl, WaitConditionBase, WaitNode, Heap: STANDIN GUESS(low)
// WaitConditionImpl::~WaitConditionImpl, WaitConditionImpl::head, WaitConditionImpl::count, WaitConditionImpl::tail: GUESS(low)
// WaitConditionBase::~WaitConditionBase, WaitNode::handle, WaitNode::next, g_heap, Heap::Slot00, Heap::Free, CloseHandle: GUESS(low)
// unk00, unk30: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* handle);

struct WaitNode {
    void*     handle;
    WaitNode* next;
};

class Heap {
public:
    virtual void Slot00();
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
    // Returns a block to the heap.
    virtual void Free(void* block);
};

extern Heap* g_heap;


class WaitConditionBase {
public:
    // Base teardown (external).
    ~WaitConditionBase();  // compared: 0xd6eb90

    std::uint8_t unk00[0x28];
};

class WaitConditionImpl : public WaitConditionBase {
public:
    // Closes and frees every queued wait node.
    ~WaitConditionImpl();  // compared: 0xe13b80

    WaitNode*     head;
    std::uint64_t count;
    WaitNode*     tail;
};
static_assert(offsetof(WaitConditionImpl, head) == 0x28, "head sits at 0x28");
static_assert(offsetof(WaitConditionImpl, tail) == 0x38, "tail sits at 0x38");
