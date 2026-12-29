// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through merged units).
// Code origin: adapted from the merged unmapped/support/EdgeSweep_f2a8f0 and gamebryo/nimain/TriangleSweep_f295d0 (CC0-1.0); offsets checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:374
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:279
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: EdgeSweep_f29e10::RecordContact and EdgeSweep_f29e10::TestInterval from EdgeSweep in unmapped/support/EdgeSweep_f2a8f0.h, which has them via TriangleSweep_f295d0.h from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// stationaryProjection, movingProjection, stationaryOrder, movingOrder, contact, duration, contactTime, faceDelta, stationary, fixedOrder, moving, order, side, time: from gamebryo/nimain/TriangleSweep_f295d0.h, labelled there; CopyEdgeProjection, SortEdgeProjections: from unmapped/support/EdgeSweep_f2a8f0.h, labelled there
// EdgeSweep_f29e10: STANDIN GUESS(low); the object of the merged EdgeSweep and TriangleSweep, declared again because the first has no member for the places and speeds before 0x9C and 0xC0, nor for the lengths at 0x12C and 0x1C8, and the second leaves the places and the speeds in an unnamed block
// axisOrigin, axisVelocity, edgeProjection, TestEdgeDifference, RecordContact, TestInterval, speed, unk000, unk0E0, unk138, unk1CC: GUESS(low)
// body: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); of RecordContact and TestInterval, through the merged headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "EdgeSweep_f2a8f0.h"

// The test of two moving triangles, with the places, speeds and lengths along the axes that presumably come from the first triangle's edges.
struct EdgeSweep_f29e10
{
    bool TestEdgeDifference();  // compared: 0xf29e10

    // Keeps how the corners of both triangles lie along the axis on which they touch.
    void RecordContact(std::uint32_t side, const float (&stationary)[3], const int (&fixedOrder)[3], const float (&moving)[3], const int (&order)[3])
    {
        contact = side;
        CopyEdgeProjection(stationaryProjection, stationary, sizeof(stationary));
        CopyEdgeProjection(stationaryOrder, fixedOrder, sizeof(fixedOrder));
        CopyEdgeProjection(movingProjection, moving, sizeof(moving));
        CopyEdgeProjection(movingOrder, order, sizeof(order));
    }

    // Looks when the second triangle reaches the first along one axis; false when the axis keeps them apart for the whole duration.
    bool TestInterval(std::uint32_t side, float speed, const float (&stationary)[3], const int (&fixedOrder)[3], const float (&moving)[3], const int (&order)[3])
    {
        if (moving[0] > stationary[2]) {
            if (moving[0] + duration * speed > stationary[2]) {
                return false;
            }
            float time = (stationary[2] - moving[0]) / speed;
            if (time > contactTime) {
                contactTime = time;
                RecordContact(side, stationary, fixedOrder, moving, order);
            }
        } else if (moving[2] < stationary[0]) {
            if (moving[2] + duration * speed < stationary[0]) {
                return false;
            }
            float time = (stationary[0] - moving[2]) / speed;
            if (time > contactTime) {
                contactTime = time;
                RecordContact(side, stationary, fixedOrder, moving, order);
            }
        }
        return true;
    }

    float         unk000[38];               // 000
    float         axisOrigin[9];            // 098, places of the second triangle's first corner
    float         axisVelocity[9];          // 0BC, its speeds
    float         unk0E0[19];               // 0E0
    float         edgeProjection[3];        // 12C, lengths of the first triangle's edges
    float         unk138[36];               // 138
    float         faceDelta;                // 1C8
    float         unk1CC[19];               // 1CC
    std::uint32_t contact;                  // 218
    float         stationaryProjection[3];  // 21C
    float         movingProjection[3];      // 228
    int           stationaryOrder[3];       // 234
    int           movingOrder[3];           // 240
    float         duration;                 // 24C
    float         contactTime;              // 250
};
static_assert(offsetof(EdgeSweep_f29e10, axisOrigin) == 0x98, "EdgeSweep_f29e10 axisOrigin");
static_assert(offsetof(EdgeSweep_f29e10, axisVelocity) == 0xBC, "EdgeSweep_f29e10 axisVelocity");
static_assert(offsetof(EdgeSweep_f29e10, edgeProjection) == 0x12C, "EdgeSweep_f29e10 edgeProjection");
static_assert(offsetof(EdgeSweep_f29e10, faceDelta) == 0x1C8, "EdgeSweep_f29e10 faceDelta");
static_assert(offsetof(EdgeSweep_f29e10, contact) == 0x218, "EdgeSweep_f29e10 contact");
static_assert(offsetof(EdgeSweep_f29e10, contactTime) == 0x250, "EdgeSweep_f29e10 contactTime");
