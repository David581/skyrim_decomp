// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Node115ba30, Point115ba30, Collector115ba30: from FreeFunction_115ba10.h, labelled there
// Function115ba30, Hit115ba30, position, distance, extraInfo, keys, unk18, root, unk00, key, unk10, parent, hits, nextHit, capacity, count, fixedRoot, kEndOfKeys, a_node, a_point, a_collector, hit, candidate, top, node, depth: GUESS(low) STANDIN
// hkVector4: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpCdBody_b3fce0.h"
#include "FreeFunction_115ba10.h"

// One level of a shape inside other shapes; laid out like hkpCdBody.
struct Node115ba30
{
    std::uint64_t      unk00;   // 00
    std::uint32_t      key;     // 08
    std::uint64_t      unk10;   // 10
    const Node115ba30* parent;  // 18
};

// What a query found; laid out like hkpShapeRayCastCollectorOutput.
struct Point115ba30
{
    hkVector4 position;   // 00
    float     distance;   // 10
    float     extraInfo;  // 14
};

// A result that is kept, with the keys that lead to the shape.
struct Hit115ba30
{
    hkVector4          position;   // 00
    float              distance;   // 10
    float              extraInfo;  // 14
    std::uint32_t      unk18[2];   // 18
    std::uint32_t      keys[12];   // 20
    const Node115ba30* root;       // 50
};
static_assert(sizeof(Hit115ba30) == 0x60, "Hit115ba30 size");

// Keeps the nearest results in a buffer of a fixed size.
struct Collector115ba30
{
    std::uint8_t       unk00[0x10];  // 00
    Hit115ba30*        hits;         // 10
    Hit115ba30*        nextHit;      // 18
    std::int32_t       capacity;     // 20
    std::int32_t       count;        // 24
    const Node115ba30* fixedRoot;    // 28, used as the root of every result unless it is null
};
static_assert(offsetof(Collector115ba30, fixedRoot) == 0x28, "Collector115ba30::fixedRoot offset");

void Function115ba30(const Node115ba30* a_node, const Point115ba30* a_point, Collector115ba30* a_collector);  // compared: 0x115ba30
