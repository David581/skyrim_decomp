// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GColor, Cxform: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GColor::colorData: CRASHLOGGER_PDB(59818@2026.10.24)
// Cxform::matrix: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Cxform::Apply: GUESS(low)
// BSEffectShaderProperty_118d5c0, BSEffectShaderProperty_118d5c0::Function118d5c0, BSEffectShaderProperty_118d5c0::SetColor: STANDIN GUESS(low)
// unk000, unk534, unk554, unk858, unk85C, unk860: GUESS(low)
// Owner: unidentified, so the stand-in is named after its unit. The CrashLogger PDB names this address
// BSEffectShaderProperty::ForEachTexture, but the fields it writes lie far past that class's 0xA0 bytes.
#pragma once

#include <cstddef>
#include <cstdint>

// A packed 32-bit colour. Its copy constructor is user-written, so a copy passed by value goes by address.
struct GColor
{
    GColor(const GColor& a_other) : colorData(a_other.colorData) {}
    GColor& operator=(const GColor& a_other)
    {
        colorData = a_other.colorData;
        return *this;
    }

    std::uint32_t colorData;  // 00
};
static_assert(sizeof(GColor) == 0x4, "GColor size");

// Colour transform: a multiplier and an additive term per channel.
struct Cxform
{
    GColor Apply(GColor a_color) const;  // callee at 0xd6ea60

    float matrix[4][2];  // 00
};
static_assert(sizeof(Cxform) == 0x20, "Cxform size");

// A partial view of the class that owns the function.
class BSEffectShaderProperty_118d5c0
{
public:
    // Stores the colour after passing it through the owner's colour transform.
    void Function118d5c0(const GColor& a_color);  // compared: 0x118d5c0

    // Marks the colour as set and stores it.
    void SetColor(const GColor& a_color)
    {
        unk858 = 1;
        unk860 = a_color;
    }

    std::uint8_t  unk000[0x534];  // 000
    Cxform        unk534;         // 534
    std::uint8_t  unk554[0x304];  // 554
    std::uint32_t unk858;         // 858
    std::uint32_t unk85C;         // 85C
    GColor        unk860;         // 860
};
static_assert(offsetof(BSEffectShaderProperty_118d5c0, unk534) == 0x534, "unk534 sits at 0x534");
static_assert(offsetof(BSEffectShaderProperty_118d5c0, unk858) == 0x858, "unk858 sits at 0x858");
static_assert(offsetof(BSEffectShaderProperty_118d5c0, unk860) == 0x860, "unk860 sits at 0x860");
