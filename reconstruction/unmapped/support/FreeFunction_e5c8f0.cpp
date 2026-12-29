// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe5c8f0 Functione5c8f0
// Adapted bodies: none
#include "FreeFunction_e5c8f0.h"

// Reads one value of the stream's own width.
template <class T>
inline T ReadValue_e5c8f0(Stream_e5c8f0* a_stream)
{
    T value = 0;
    a_stream->Read(&value, sizeof(T));
    return value;
}

// Changes the number of children; new places start empty.
inline void ResizeChildren_e5c8f0(Node_e5c8f0* a_node, std::size_t a_size)
{
    const std::size_t oldSize = a_node->children30.size;
    ResizeNoConstruct_e5c8f0(&a_node->children30, &a_node->children30, a_size);
    if (a_size > oldSize) {
        GPtr<Node_e5c8f0>* added = a_node->children30.data + oldSize;
        for (std::size_t i = 0; i < a_size - oldSize; ++i) {
            ::new (added + i) GPtr<Node_e5c8f0>();
        }
    }
}

// Puts a new node, whose one reference the list takes over, into a place of the list.
inline void TakeChild_e5c8f0(GPtr<Node_e5c8f0>& a_place, Node_e5c8f0* a_child)
{
    if (a_place._ptr) {
        a_place._ptr->Release();
    }
    a_place._ptr = a_child;
}

// Reads a node and then, one after another, all the nodes below it.
void Functione5c8f0(Node_e5c8f0* a_node, Stream_e5c8f0* a_stream, std::uint32_t a_version)
{
    a_node->unk10 = ReadValue_e5c8f0<std::uint64_t>(a_stream);
    a_node->unk18 = ReadValue_e5c8f0<std::uint64_t>(a_stream);
    a_node->unk20 = ReadValue_e5c8f0<std::uint64_t>(a_stream);
    a_node->unk28 = ReadValue_e5c8f0<std::uint32_t>(a_stream);
    ResizeChildren_e5c8f0(a_node, ReadValue_e5c8f0<std::uint32_t>(a_stream));
    for (std::size_t i = 0; i < a_node->children30.size; ++i) {
        const GAllocDebugInfo info = { 2 };
        void*        memory = g_globalHeap->AllocAutoHeap(a_node, sizeof(Node_e5c8f0), &info);
        Node_e5c8f0* child = memory ? ::new (memory) Node_e5c8f0() : nullptr;
        TakeChild_e5c8f0(a_node->children30.data[i], child);
        Functione5c8f0(a_node->children30.data[i].get(), a_stream, a_version);
    }
}
