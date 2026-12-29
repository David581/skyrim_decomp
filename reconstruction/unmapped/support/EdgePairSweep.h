// Source exposure: mixed (the pinned image listing, sibling and community sources through the merged sweep and point headers).
// Code origin: adapted from EdgeSweep_f29e10 and gamebryo/nimain/TriangleSweep_f295d0 (this project), with the edge axes exposed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:374
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:279
// Adapted bodies: EdgePairSweep::RecordContact and TestInterval via EdgeSweep_f29e10.h from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// EdgePairSweep, crossAxis, unk000, unk058, unk0F8, unk134, unk194, unk1D0: STANDIN GUESS(low); the merged TriangleSweep omits the four cross products and their projections
// axisOrigin, axisVelocity, RecordContact, TestInterval, speed: GUESS(low); as in EdgeSweep_f29e10.h
// firstEdge, otherFirstEdge, secondEdge, otherSecondEdge, displacement, relativeVelocity, edgeProjection, faceDelta, faceOtherDelta: from gamebryo/nimain/TriangleSweep_f295d0.h, labelled there
// contact, stationaryProjection, movingProjection, stationaryOrder, movingOrder, duration, contactTime, side, stationary, fixedOrder, moving, order, time: from gamebryo/nimain/TriangleSweep_f295d0.h, labelled there
// NiPoint3, Cross, Dot, CopyEdgeProjection, SortEdgeProjections: from NiPoint3_f23b90.h and EdgeSweep_f2a8f0.h, labelled there
#pragma once

#include "EdgeSweep_f2a8f0.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

// The edge axes and the intervals swept by the two triangles.
struct EdgePairSweep
{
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

    unsigned char unk000[0x40];
    NiPoint3 displacement;       // 040
    NiPoint3 relativeVelocity;   // 04C
    unsigned char unk058[0x10];
    NiPoint3 crossAxis[2][2];    // 068
    float axisOrigin[9];         // 098
    float axisVelocity[9];       // 0BC
    NiPoint3 firstEdge;          // 0E0
    NiPoint3 otherFirstEdge;     // 0EC
    unsigned char unk0F8[0x34];
    float edgeProjection[2];     // 12C
    unsigned char unk134[0x48];
    NiPoint3 secondEdge;         // 17C
    NiPoint3 otherSecondEdge;    // 188
    unsigned char unk194[0x34];
    float faceDelta;             // 1C8
    float faceOtherDelta;        // 1CC
    unsigned char unk1D0[0x48];
    std::uint32_t contact;                  // 218
    float         stationaryProjection[3];  // 21C
    float         movingProjection[3];      // 228
    int           stationaryOrder[3];       // 234
    int           movingOrder[3];           // 240
    float         duration;                 // 24C
    float         contactTime;              // 250
};
static_assert(offsetof(EdgePairSweep, crossAxis) == 0x68, "Edge pair axes");
static_assert(offsetof(EdgePairSweep, contactTime) == 0x250, "Contact time");
