// Source exposure: mixed (the pinned image listing and the community, sibling and symbol sources labelled by bshavok/FreeFunction_111c6b0.h and bshavok/hkBool.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBool: from bshavok/hkBool.h, labelled there. Callback type follows bshavok/FreeFunction_111f970.h.
// hkVector4, MergeContext, MergeSettings, ContainerArray: from bshavok/FreeFunction_111c6b0.h and its includes, labelled there
// Edge111c4f0, Entry111c4f0, Mesh111c4f0: STANDIN GUESS(low); the links give a closed traversal of indexed points
// CollectEdges111c4f0, Measure1118ea0, Sort111f970, Less111f750, Merge111c6b0, points, edges, count, edge, point, next, twin, distance: GUESS(low)
// settings, mesh, value, index, origin, start, current, entry, Expand, amount, firstAdded, item, context, other, output, first, last, less, left, right, kSelfDistance: GUESS(low)
#pragma once

#include "../../bshavok/FreeFunction_111c6b0.h"
#include "../../bshavok/hkBool.h"

struct Edge111c4f0
{
    std::uint16_t point;
    std::uint16_t next;
    std::uint16_t twin;
    std::uint16_t unk06;
};

struct Entry111c4f0
{
    const Edge111c4f0* edge;
    float distance;
};

struct Mesh111c4f0
{
    const hkVector4* points;
    const Edge111c4f0* edges;
    int count;
};

float Measure1118ea0(const MergeSettings& settings, const hkVector4& point, void* value, void* origin, MergeContext** context);  // callee at 0x1118ea0
hkBool Less111f750(const Entry111c4f0& left, const Entry111c4f0& right);  // callback at 0x111f750
void Sort111f970(Entry111c4f0* edges, int first, int last, decltype(&Less111f750) less);  // callee at 0x111f970
void Merge111c6b0(const MergeSettings& settings, const Mesh111c4f0& mesh, void* value, const Edge111c4f0& edge, void* origin, MergeContext** other, ContainerArray<Entry111c4f0>& output);  // callee at 0x111c6b0
void CollectEdges111c4f0(const MergeSettings& settings, const Mesh111c4f0& mesh, void* value, std::uint16_t index, const Edge111c4f0& edge, void* origin, MergeContext** context, ContainerArray<Entry111c4f0>& output);

// Reserve and default-construct a run of new elements, returning the first one.
inline Entry111c4f0* Expand(ContainerArray<Entry111c4f0>& output, int amount)
{
    const int firstAdded = output._size;
    output.Reserve(firstAdded + amount);
    auto* item = output._data + output._size;
    for (int i = 0; i < amount; ++i) {
        new (item + i) Entry111c4f0;
    }
    output._size += amount;
    return output._data + firstAdded;
}
