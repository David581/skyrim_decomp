// Source exposure: binary-analysis (pinned image listing, merged FreeFunction_e9ecd0.h)
// Code origin: original reconstruction from the pinned image, following FreeFunction_e9ecd0.h
// SPDX-License-Identifier: CC0-1.0
// Functione99450, storage, Storage_e99450, PagedData_e99450, IndexData_e99450, Clear: GUESS(low)
// size, count, capacity, pages, data, last, first, second, third, fourth, fifth, sixth, indices, extraIndices: GUESS(low)
// Element, Vertex_e99450, Edge_e99450, Group_e99450, Block_e99450, Span_e99450, Section_e99450: GUESS(low); inferred distinct element types
#pragma once

#include "FreeFunction_e9ecd0.h"

template<class Element>
struct PagedData_e99450
{
    std::size_t size;
    std::size_t count;
    std::size_t capacity;
    Element** pages;

    // Release occupied pages in reverse order, then discard the page table.
    void Clear()
    {
        if (count) {
            auto* data = pages;
            auto last = count - 1;
            while (count--) {
                g_globalHeap_e9ecd0->Free12(data[last--]);
            }
            g_globalHeap_e9ecd0->Free12(pages);
        }
        size = count = capacity = 0;
        pages = nullptr;
    }
};

struct IndexData_e99450
{
    unsigned* indices;
    std::size_t size;
    std::size_t capacity;

    // Free the index buffer and reset its size and capacity.
    void Clear()
    {
        g_globalHeap_e9ecd0->Free12(indices);
        size = capacity = 0;
        indices = nullptr;
    }
};

struct Storage_e99450
{
    PagedData_e99450<struct Vertex_e99450> first;
    PagedData_e99450<struct Edge_e99450> second;
    PagedData_e99450<struct Group_e99450> third;
    IndexData_e99450 indices;
    PagedData_e99450<struct Block_e99450> fourth;
    PagedData_e99450<struct Span_e99450> fifth;
    PagedData_e99450<struct Section_e99450> sixth;
    IndexData_e99450 extraIndices;
};

void Functione99450(Storage_e99450* storage);
