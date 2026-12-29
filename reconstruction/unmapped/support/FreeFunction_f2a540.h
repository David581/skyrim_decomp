// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; helpers adapted from EdgeSweep_f2a8f0.h, which credits a CC0-1.0 Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image listing; helpers adapted from EdgeSweep_f2a8f0.h (CC0-1.0).
// EdgeSweep_f2a540, CopyEdgeProjection_f2a540, SortEdgeProjections_f2a540, Functionf2a540: GUESS(low) STANDIN
// fixedValues, fixedIndices, movingValues, movingIndices, origin: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via EdgeSweep_f2a8f0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

inline void CopyEdgeProjection_f2a540(void* dest, const void* src, unsigned bytes)
{
    std::memcpy(dest, src, bytes);
}

struct EdgeSweep_f2a540 {
    float unk00[39];
    float axisOrigin[8];       // 09C
    float unkBC;
    float axisVelocity[8];     // 0C0
    float unkE0[20];
    float edgeExtent[2];       // 130
    float unk138[37];
    float facePlane;           // 1CC
    float unk1D0[18];
    unsigned contact;          // 218
    float stationaryProjection[3];
    float movingProjection[3];
    int stationaryOrder[3];
    int movingOrder[3];
    float duration;            // 24C
    float contactTime;         // 250

    inline void RecordContact(std::uint32_t side, const float (&stationary)[3], const int (&fixedOrder)[3], const float (&moving)[3], const int (&order)[3])
    {
        contact = side;
        CopyEdgeProjection_f2a540(stationaryProjection, stationary, sizeof(stationary));
        CopyEdgeProjection_f2a540(stationaryOrder, fixedOrder, sizeof(fixedOrder));
        CopyEdgeProjection_f2a540(movingProjection, moving, sizeof(moving));
        CopyEdgeProjection_f2a540(movingOrder, order, sizeof(order));
    }

    inline bool TestInterval(std::uint32_t side, float speed, const float (&stationary)[3], const int (&fixedOrder)[3], const float (&moving)[3], const int (&order)[3])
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
};
static_assert(offsetof(EdgeSweep_f2a540, axisOrigin) == 0x9C, "EdgeSweep_f2a540::axisOrigin offset");
static_assert(offsetof(EdgeSweep_f2a540, axisVelocity) == 0xC0, "EdgeSweep_f2a540::axisVelocity offset");
static_assert(offsetof(EdgeSweep_f2a540, edgeExtent) == 0x130, "EdgeSweep_f2a540::edgeExtent offset");
static_assert(offsetof(EdgeSweep_f2a540, facePlane) == 0x1CC, "EdgeSweep_f2a540::facePlane offset");
static_assert(offsetof(EdgeSweep_f2a540, contact) == 0x218, "EdgeSweep_f2a540::contact offset");
static_assert(offsetof(EdgeSweep_f2a540, duration) == 0x24C, "EdgeSweep_f2a540::duration offset");
static_assert(offsetof(EdgeSweep_f2a540, contactTime) == 0x250, "EdgeSweep_f2a540::contactTime offset");

inline void SortEdgeProjections_f2a540(float a, float b, float c, float (&sorted)[3], int (&order)[3])
{
    if (c >= b) {
        if (b >= a) {
            sorted[0] = a;
            sorted[1] = b;
            sorted[2] = c;
            order[0] = 0;
            order[1] = 1;
            order[2] = 2;
        } else if (c >= a) {
            sorted[0] = b;
            sorted[1] = a;
            sorted[2] = c;
            order[0] = 1;
            order[1] = 0;
            order[2] = 2;
        } else {
            sorted[0] = b;
            sorted[1] = c;
            sorted[2] = a;
            order[0] = 1;
            order[1] = 2;
            order[2] = 0;
        }
    } else {
        if (c >= a) {
            sorted[0] = a;
            sorted[1] = c;
            sorted[2] = b;
            order[0] = 0;
            order[1] = 2;
            order[2] = 1;
        } else if (b >= a) {
            sorted[0] = c;
            sorted[1] = a;
            sorted[2] = b;
            order[0] = 2;
            order[1] = 0;
            order[2] = 1;
        } else {
            sorted[0] = c;
            sorted[1] = b;
            sorted[2] = a;
            order[0] = 2;
            order[1] = 1;
            order[2] = 0;
        }
    }
}

// Tests the swept intervals on the edge-difference axis and records contact data if it advances contactTime.
bool Functionf2a540(EdgeSweep_f2a540* sweep);
