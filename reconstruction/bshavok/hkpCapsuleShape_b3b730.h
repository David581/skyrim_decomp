// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling source).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCapsuleShape: EXE_RTTI; the function stands in slot 0E of its table
// hkpCapsuleShape::Unk_0E, hkpCapsuleShape::vertexA, hkpCapsuleShape::vertexB, hkVector4, hkVector4::quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCapsuleShape::unk00, VertexWithID, a_direction, a_vertex, kVertexB, kIDBits: GUESS(low); declared non-virtual here, because the other slots are not declared
// Dot3, a_left, a_right: GUESS(low)
// Adapted bodies: Dot3 is similar to the helper in the sibling files cited below (CC0-1.0), which were not opened; the compared body is original
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00dc0000_od_o2_gs_nood_nogs_variant.cpp:114
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00dc0000_od_o2_gs_nood_nogs_variant.cpp:173
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

struct hkVector4
{
    __m128 quad;  // 00
};

// A vertex whose fourth number carries its ID.
struct VertexWithID
{
    union
    {
        __m128        quad;
        std::uint32_t words[4];
    };
};
static_assert(sizeof(VertexWithID) == 0x10, "VertexWithID size");

class hkpCapsuleShape
{
public:
    void Unk_0E(const hkVector4& a_direction, VertexWithID& a_vertex) const;  // 0E; compared: 0xb3b730

    std::uint8_t unk00[0x30];  // 00
    hkVector4    vertexA;      // 30
    hkVector4    vertexB;      // 40
};
static_assert(offsetof(hkpCapsuleShape, vertexA) == 0x30, "hkpCapsuleShape::vertexA offset");
static_assert(sizeof(hkpCapsuleShape) == 0x50, "hkpCapsuleShape size");
