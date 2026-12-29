// Source exposure: mixed (names and layout from the public Fallout 4 decompilation momusdigital/f4_decomp; community declarations through the included header; the pinned image listing).
// Code origin: the class declaration shared by 0xf274e0 and 0xf2d620; the shape follows the classes beside the Fallout 4 bodies those units cite, offsets and callees come from the pinned image listing. No bodies.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_4_f2_mnipoint3ops-nipoint3.cpp:199
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_b_f2.cpp:61
// SPDX-License-Identifier: CC0-1.0
// NiTriIntersect, Find, FindN, FindE0xF2, FindE1xF2, FindE2xF2, FindMxF1, LocateIntersection, PFaceQFaceIntersect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FindM, FindE0xF0, FindE0xF1, FindE1xF0, FindE1xF1, FindE2xF0, FindE2xF1, FindMxF0, FindMxF2, FindNxE0, FindNxE1, FindNxE2: GUESS(low); named after the Test functions of the same axes in the sibling class
// IntersectEdges, IntersectFirstEdge, IntersectSecondEdge, a_start, a_end, a_secondStart, a_secondEnd: GUESS(low)
// a_time, a_contactTime, a_contactPoint, a_computeNormals, a_firstNormal, a_secondNormal: GUESS(low)
// MovingTriangle, vertices, velocity, first, second, position, cross, crossLengthSquared, firstNormal, firstNormalSquared, planeDistance, planeSpeed, secondNormal, secondNormalSquared: GUESS(low)
// touchingSide, firstProjection, secondProjection, firstVertex, secondVertex, time, contactTime, contactPoint, unk068, unk104, unk12C, unk140, unk1A0, unk1C8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPoint3_f274e0.h"

// A triangle given by its corners and the velocity they share.
struct MovingTriangle
{
    const NiPoint3* vertices[3];  // 00
    const NiPoint3* velocity;     // 18
};
static_assert(sizeof(MovingTriangle) == 0x20, "MovingTriangle size");

// Intersection of two moving triangles by separating axes: the normals N and M of the two planes, the
// cross products of the edges E of the first and F of the second triangle, and, for parallel planes,
// the products of each normal with the edges.
class NiTriIntersect
{
public:
    bool Find(float a_time, float& a_contactTime, NiPoint3& a_contactPoint, bool a_computeNormals,
        NiPoint3* a_firstNormal, NiPoint3* a_secondNormal);  // 0xf274e0

    // Each returns false when its axis separates the triangles for the whole time. Declared only.
    bool FindN();      // 0xf29260
    bool FindM();      // 0xf295d0
    bool FindE0xF0();  // 0xf29910
    bool FindE0xF1();  // 0xf29b80
    bool FindE0xF2();  // 0xf29e10
    bool FindE1xF0();  // 0xf29fe0
    bool FindE1xF1();  // 0xf2a280
    bool FindE1xF2();  // 0xf2a540
    bool FindE2xF0();  // 0xf2a720
    bool FindE2xF1();  // 0xf2a8f0
    bool FindE2xF2();  // 0xf2aac0
    bool FindMxF0();   // 0xf2ac80
    bool FindMxF1();   // 0xf2b000
    bool FindMxF2();   // 0xf2b350
    bool FindNxE0();   // 0xf2b590
    bool FindNxE1();   // 0xf2b940
    bool FindNxE2();   // 0xf2bcc0

    // Set the contact point for two crossing edges, for an edge of one triangle on the face of the other, and for two
    // faces. Declared only.
    void IntersectEdges(const NiPoint3& a_start, const NiPoint3& a_end, const NiPoint3& a_secondStart,
        const NiPoint3& a_secondEnd);                                          // 0xf2bf40
    void IntersectFirstEdge(const NiPoint3& a_start, const NiPoint3& a_end);   // 0xf2c290
    void IntersectSecondEdge(const NiPoint3& a_start, const NiPoint3& a_end);  // 0xf2c830
    void PFaceQFaceIntersect();                                                // 0xf2cdd0

    void LocateIntersection();  // 0xf2d620

    MovingTriangle first;                // 000
    MovingTriangle second;               // 020
    NiPoint3       position;             // 040
    NiPoint3       velocity;             // 04C
    NiPoint3       cross;                // 058
    float          crossLengthSquared;   // 064
    std::uint8_t   unk068[0x90];         // 068
    NiPoint3       firstNormal;          // 0F8
    std::uint8_t   unk104[0x24];         // 104
    float          firstNormalSquared;   // 128
    std::uint8_t   unk12C[0xC];          // 12C
    float          planeDistance;        // 138
    float          planeSpeed;           // 13C
    std::uint8_t   unk140[0x54];         // 140
    NiPoint3       secondNormal;         // 194
    std::uint8_t   unk1A0[0x24];         // 1A0
    float          secondNormalSquared;  // 1C4
    std::uint8_t   unk1C8[0x50];         // 1C8
    std::int32_t   touchingSide;         // 218
    float          firstProjection[3];   // 21C
    float          secondProjection[3];  // 228
    std::int32_t   firstVertex[3];       // 234
    std::int32_t   secondVertex[3];      // 240
    float          time;                 // 24C
    float          contactTime;          // 250
    NiPoint3       contactPoint;         // 254
};
static_assert(offsetof(NiTriIntersect, crossLengthSquared) == 0x64, "crossLengthSquared offset");
static_assert(offsetof(NiTriIntersect, firstNormal) == 0xF8, "firstNormal offset");
static_assert(offsetof(NiTriIntersect, firstNormalSquared) == 0x128, "firstNormalSquared offset");
static_assert(offsetof(NiTriIntersect, planeDistance) == 0x138, "planeDistance offset");
static_assert(offsetof(NiTriIntersect, secondNormal) == 0x194, "secondNormal offset");
static_assert(offsetof(NiTriIntersect, secondNormalSquared) == 0x1C4, "secondNormalSquared offset");
static_assert(offsetof(NiTriIntersect, touchingSide) == 0x218, "touchingSide offset");
static_assert(offsetof(NiTriIntersect, firstVertex) == 0x234, "firstVertex offset");
static_assert(offsetof(NiTriIntersect, contactPoint) == 0x254, "contactPoint offset");
