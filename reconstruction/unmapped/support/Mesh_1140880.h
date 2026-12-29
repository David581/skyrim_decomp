// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LabelGroups_1140880, Mesh_1140880, Face_1140880, Edge_1140880, EdgeFrontier_1140880: GUESS(low) STANDIN; triangle traversal
// Grow_1140880, Neighbor, Push, Back: GUESS(low) STANDIN
// next, neighbors, component, index, data, count, capacityAndFlags, first, face, mesh, stack, edge, address, components, other: GUESS(low)
// group, ChangesGroup: GUESS(low)
// Global20bce08, Allocator20bce08, BufFree: from Global20bce08.h, labelled there
#pragma once

#include "Global20bce08.h"
#include <cstdint>
#include <cstddef>

struct Face_1140880
{
    Face_1140880* next;
    unsigned char unk08[0x20];
    std::uintptr_t neighbors[3];  // 28, low two bits select the adjoining edge
    unsigned char unk40[0x10];
    int component;
    unsigned char unk54[4];
    int group;
};

struct Mesh_1140880
{
    unsigned char unk00[0x30];
    Face_1140880* first;
};

struct Edge_1140880
{
    Face_1140880* face;
    int index;

    // Construct an edge in a slot already reserved by the frontier.
    static void* operator new(std::size_t, void* address) { return address; }

    // Remove the edge index from the packed link to recover the adjoining face.
    Face_1140880* Neighbor() const
    {
        return reinterpret_cast<Face_1140880*>(face->neighbors[index] & ~std::uintptr_t(3));
    }

    // Check whether crossing this edge would leave the current group.
    bool ChangesGroup() const
    {
        const auto* other = Neighbor();
        return other && face->group != other->group;
    }
};

struct EdgeFrontier_1140880;
void Grow_1140880(Allocator20bce08*, EdgeFrontier_1140880*, int);

struct EdgeFrontier_1140880
{
    Edge_1140880* data = nullptr;
    int count = 0;
    int capacityAndFlags = 0x80000000;

    // Release the edge buffer if the frontier owns it.
    ~EdgeFrontier_1140880()
    {
        count = 0;
        if (capacityAndFlags >= 0) {
            Allocator20bce08& allocator = Global20bce08::unk;
            allocator.BufFree(data, (capacityAndFlags & 0x3fffffff) * sizeof(Edge_1140880));
        }
    }

    // Save an edge for traversal, growing the buffer when it fills.
    void Push(const Edge_1140880& edge)
    {
        if (count == (capacityAndFlags & 0x3fffffff)) {
            Grow_1140880(&Global20bce08::unk, this, sizeof(Edge_1140880));
        }
        new (data + count) Edge_1140880(edge);
        ++count;
    }

    // Return the most recently saved edge without removing it.
    const Edge_1140880& Back() const
    {
        return (data + count)[-1];
    }
};

int LabelGroups_1140880(Mesh_1140880* mesh);
