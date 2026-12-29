// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functione5c8f0, Node_e5c8f0, Stream_e5c8f0, ReadValue_e5c8f0, ResizeChildren_e5c8f0, TakeChild_e5c8f0, ResizeNoConstruct_e5c8f0, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GRefCountImplCore.h"

// The source that the tree is read from; only the slot used here is named.
struct Stream_e5c8f0
{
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
    virtual void Read(void* a_out, std::uint32_t a_size);  // 0A
};

struct Node_e5c8f0 : GRefCountImpl
{
    std::uint64_t                  unk10;       // 10
    std::uint64_t                  unk18;       // 18
    std::uint64_t                  unk20;       // 20
    std::uint32_t                  unk28;       // 28
    GArrayData<GPtr<Node_e5c8f0>>  children30;  // 30
};
static_assert(offsetof(Node_e5c8f0, children30) == 0x30, "Node_e5c8f0::children30 offset");
static_assert(sizeof(Node_e5c8f0) == 0x48, "Node_e5c8f0 size");

// Sets the size of the list, taking any new room from the heap that holds a_heapAddress.
void ResizeNoConstruct_e5c8f0(GArrayData<GPtr<Node_e5c8f0>>* a_array, const void* a_heapAddress, std::size_t a_size);  // callee at 0xdeb630

void Functione5c8f0(Node_e5c8f0* a_node, Stream_e5c8f0* a_stream, std::uint32_t a_version);  // compared: 0xe5c8f0
