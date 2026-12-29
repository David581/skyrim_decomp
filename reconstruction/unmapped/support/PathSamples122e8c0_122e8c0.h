// Source exposure: mixed (the pinned image listing; the included merged headers, labelled there: community and sibling declarations, CrashLogger PDB names, run-time type information).
// Code origin: original reconstruction from the pinned image listing, with the declarations of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathSamples122e8c0, SamplePoint122e8c0, AddPoint, ConstructPoints, a_first, a_count, index, item, points, path, start, length, step, unk34, Function11d8b00, Function11d8c20, a_forward, a_weight, a_position, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"

class Path122e8c0;

struct SamplePoint122e8c0
{
    SamplePoint122e8c0() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(SamplePoint122e8c0) == 0xC, "SamplePoint122e8c0 size");

// The point of a path at a position along it.
bool Function11d8b00(const Path122e8c0* a_path, float a_position, SamplePoint122e8c0& a_out);  // callee at 0x11d8b00

// Moves a position one step along a path and gives the point there.
bool Function11d8c20(const Path122e8c0* a_path, float a_position, float a_step, bool a_forward, float& a_newPosition, SamplePoint122e8c0& a_out, float a_weight);  // callee at 0x11d8c20

// Points of a stretch of a path, one step apart.
class PathSamples122e8c0
{
public:
    PathSamples122e8c0(const Path122e8c0* a_path, float a_start, float a_length, float a_step);  // compared: 0x122e8c0

    // Appends a point at the origin and returns its index, or kNoRoom when there is no room.
    std::uint32_t AddPoint()
    {
        const std::uint32_t index = points.AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&points), points.capacity(), sizeof(SamplePoint122e8c0));
        if (index != BSScrapArray<SamplePoint122e8c0>::kNoRoom) {
            ConstructPoints(index, 1);
        }
        return index;
    }

    // Builds points at the origin in raw storage.
    void ConstructPoints(std::uint32_t a_first, std::uint32_t a_count)
    {
        SamplePoint122e8c0* item = points.data() + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) SamplePoint122e8c0();
            ++item;
        }
    }

    BSScrapArray<SamplePoint122e8c0> points;  // 00
    const Path122e8c0*               path;    // 20
    float                            start;   // 28
    float                            length;  // 2C
    float                            step;    // 30
    bool                             unk34;   // 34
};
static_assert(offsetof(PathSamples122e8c0, path) == 0x20, "PathSamples122e8c0::path offset");
static_assert(offsetof(PathSamples122e8c0, unk34) == 0x34, "PathSamples122e8c0::unk34 offset");
