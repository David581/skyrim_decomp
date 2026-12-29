// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione27e20, ShapeState_e27e20, ShapeReader_e27e20, Edge_e27e20, their members and Advance: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The decoded state of a packed shape: the current record and the pen position.
struct ShapeState_e27e20
{
    void Advance();  // callee at 0xe2a5f0

    std::uint8_t unk00[0x34];  // 00
    std::uint8_t code;         // 34
    std::uint8_t unk35[0xB];   // 35
    std::int32_t x;            // 40
    std::int32_t y;            // 44
    std::int32_t unk48[8];     // 48
    std::int32_t anchorDx;     // 68
    std::int32_t anchorDy;     // 6C
    std::int32_t firstDx;      // 70
    std::int32_t firstDy;      // 74
    std::int32_t controlDx;    // 78
    std::int32_t controlDy;    // 7C
    float        scale;        // 80
    std::int8_t  flags;        // 84
};
static_assert(offsetof(ShapeState_e27e20, x) == 0x40, "ShapeState_e27e20::x offset");
static_assert(offsetof(ShapeState_e27e20, anchorDx) == 0x68, "ShapeState_e27e20::anchorDx offset");
static_assert(offsetof(ShapeState_e27e20, scale) == 0x80, "ShapeState_e27e20::scale offset");

// One edge of a path: the control point, the end point and whether it is a curve.
struct Edge_e27e20
{
    float controlX;  // 00
    float controlY;  // 04
    float anchorX;   // 08
    float anchorY;   // 0C
    bool  curve;     // 10
};

struct ShapeReader_e27e20
{
    ShapeState_e27e20* state;  // 00
    std::uint32_t      count;  // 08
};

void Functione27e20(ShapeReader_e27e20* a_reader, Edge_e27e20* a_edge, bool a_wantControl);  // compared: 0xe27e20
