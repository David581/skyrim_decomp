// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TriangleSweep, firstVertices, firstVelocity, secondVertices, secondVelocity, displacement, relativeVelocity, firstEdge, otherFirstEdge, firstNormal, firstSideAxis, edgeProjection, secondEdge, otherSecondEdge, secondNormal, secondSideAxis, otherSecondSideAxes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// secondNormalSquared, faceDelta, faceOtherDelta, facePlane, faceOrigin, faceSpeed, secondOrigin, otherSecondOrigins, secondSpeed, otherSecondSpeeds, thirdEdgeDelta, fourthEdgeDelta, otherSecondEdgeDeltas: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// contact, stationaryProjection, movingProjection, stationaryOrder, movingOrder, duration, contactTime, point, side, stationary, fixedOrder, moving, order: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// firstNormalSquared, firstOrigin, otherFirstOrigins, firstSpeed, otherFirstSpeeds, firstEdgeDelta, secondEdgeDelta, otherFirstEdgeDeltas: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk<offset>: GUESS(low); not used by the compared functions
// RecordContact: GUESS(low); chosen here, some after similar names of the sibling
// a, b, c, TestSecondTriangleFaceContact, TestSecondTriangleNormalCrossEdge0, sweep, time: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SortProjections: GUESS(low); chosen here, some after similar names of the sibling
// NiMemcpy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with apDest, apSrc and auiBytes as in the merged gamebryo/nianimation/NiBezPosKey_f8e860.h
// g_number20cf200: GUESS(low); as in the merged unmapped/support/FreeFunction_f2bf40.h
// otherFirstSideAxes, firstFaceProjection, firstFaceOrigin, firstFaceSpeed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ContactAxis, kFirstNormal, kSecondNormal, kFirstNormalCrossEdge, kFirstNormalCrossOtherEdge, kFirstNormalCrossThirdEdge, kSecondNormalCrossEdge, kSecondNormalCrossOtherEdge, TestInterval, speed, sorted, TestSecondTriangleNormalCrossEdge1, FindFaceContactPoint, corner, otherCorner, unk058: GUESS(low); names chosen here
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_e_f4.cpp:166 resembles NiMemcpy (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/console/nid3dshaderprogramcreatorasm_console.cpp:26 resembles NiMemcpy (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/console/nid3dshaderprogramcreatorasm_console.cpp:26 resembles NiMemcpy (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "gamebryo/nimain/NiPoint3_f23b90.h"

// The axis on which two moving triangles touched; every axis that is tested has a value of its own.
enum ContactAxis : std::uint32_t
{
    kFirstNormal = 0x1,
    kSecondNormal = 0x2,
    kFirstNormalCrossEdge = 0x800,
    kFirstNormalCrossOtherEdge = 0x1000,
    kFirstNormalCrossThirdEdge = 0x2000,
    kSecondNormalCrossEdge = 0x4000,
    kSecondNormalCrossOtherEdge = 0x8000
};

// A dot product of an edge with a normal must be larger than this for the edge to count as crossing the plane.
extern float g_number20cf200;  // external: 0x20cf200

// Copies a number of bytes that fits in 32 bits.
inline void NiMemcpy(void* apDest, const void* apSrc, std::uint32_t auiBytes) { memcpy(apDest, apSrc, auiBytes); }

// The test of two moving triangles: their corners, edges and axes, and the latest first contact that an axis gave so far.
struct TriangleSweep
{
    // Keeps how the corners of both triangles lie along the axis on which they touch.
    void RecordContact(std::uint32_t side, const float (&stationary)[3], const int (&fixedOrder)[3], const float (&moving)[3], const int (&order)[3])
    {
        contact = side;
        NiMemcpy(stationaryProjection, stationary, sizeof(stationary));
        NiMemcpy(stationaryOrder, fixedOrder, sizeof(fixedOrder));
        NiMemcpy(movingProjection, moving, sizeof(moving));
        NiMemcpy(movingOrder, order, sizeof(order));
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

    const NiPoint3* firstVertices[3];          // 000
    const NiPoint3* firstVelocity;             // 018
    const NiPoint3* secondVertices[3];         // 020
    const NiPoint3* secondVelocity;            // 038
    NiPoint3        displacement;              // 040
    NiPoint3        relativeVelocity;          // 04C
    float           unk058[34];                // 058
    NiPoint3        firstEdge;                 // 0E0
    NiPoint3        otherFirstEdge;            // 0EC
    NiPoint3        firstNormal;               // 0F8
    NiPoint3        firstSideAxis;             // 104
    NiPoint3        otherFirstSideAxes[2];     // 110
    float           firstNormalSquared;        // 128
    float           edgeProjection[2];         // 12C
    float           firstFaceProjection;       // 134
    float           firstFaceOrigin;           // 138
    float           firstFaceSpeed;            // 13C
    float           firstOrigin;               // 140, places of the second triangle's first corner along the axes of the first triangle's edges
    float           otherFirstOrigins[2];      // 144
    float           firstSpeed;                // 14C, its speeds along them
    float           otherFirstSpeeds[2];       // 150
    float           firstEdgeDelta;            // 158, lengths of the second triangle's two edges along the first of these axes
    float           secondEdgeDelta;           // 15C
    float           otherFirstEdgeDeltas[7];   // 160, 1 and 2 are the lengths along the second axis, 4 and 5 those along the third
    NiPoint3        secondEdge;                // 17C
    NiPoint3        otherSecondEdge;           // 188
    NiPoint3        secondNormal;              // 194
    NiPoint3        secondSideAxis;            // 1A0
    NiPoint3        otherSecondSideAxes[2];    // 1AC
    float           secondNormalSquared;       // 1C4
    float           faceDelta;                 // 1C8
    float           faceOtherDelta;            // 1CC
    float           facePlane;                 // 1D0
    float           faceOrigin;                // 1D4
    float           faceSpeed;                 // 1D8
    float           secondOrigin;              // 1DC
    float           otherSecondOrigins[2];     // 1E0
    float           secondSpeed;               // 1E8
    float           otherSecondSpeeds[2];      // 1EC
    float           thirdEdgeDelta;            // 1F4
    float           fourthEdgeDelta;           // 1F8
    float           unk1FC;                    // 1FC
    float           otherSecondEdgeDeltas[2];  // 200
    float           unk208[4];                 // 208
    std::uint32_t   contact;                   // 218
    float           stationaryProjection[3];   // 21C
    float           movingProjection[3];       // 228
    int             stationaryOrder[3];        // 234
    int             movingOrder[3];            // 240
    float           duration;                  // 24C
    float           contactTime;               // 250
    NiPoint3        point;                     // 254
};
static_assert(offsetof(TriangleSweep, firstNormalSquared) == 0x128, "TriangleSweep firstNormalSquared");
static_assert(offsetof(TriangleSweep, otherFirstEdgeDeltas) == 0x160, "TriangleSweep otherFirstEdgeDeltas");
static_assert(offsetof(TriangleSweep, secondNormal) == 0x194, "TriangleSweep secondNormal");
static_assert(offsetof(TriangleSweep, otherSecondEdgeDeltas) == 0x200, "TriangleSweep otherSecondEdgeDeltas");
static_assert(offsetof(TriangleSweep, contact) == 0x218, "TriangleSweep contact");
static_assert(offsetof(TriangleSweep, point) == 0x254, "TriangleSweep point");

// Puts the places of three corners along an axis in rising order and says which corner each of them belongs to.
inline void SortProjections(float a, float b, float c, float (&sorted)[3], int (&order)[3])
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

bool TestSecondTriangleFaceContact(TriangleSweep* sweep);                                                // compared: 0xf295d0
bool TestSecondTriangleNormalCrossEdge0(TriangleSweep* sweep);                                           // compared: 0xf2ac80
bool TestSecondTriangleNormalCrossEdge1(TriangleSweep* sweep);                                           // compared: 0xf2b000
void FindFaceContactPoint(TriangleSweep* sweep, const NiPoint3& corner, const NiPoint3& otherCorner);  // compared: 0xf2c290
