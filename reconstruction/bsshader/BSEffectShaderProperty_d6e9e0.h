// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSEffectShaderProperty_d6e9e0, BSEffectShaderProperty_d6e9e0::Functiond6e9e0, DisplayParamsd6e9e0: STANDIN GUESS(low)
// DisplayParamsd6e9e0::widthCm, DisplayParamsd6e9e0::diagonalInches, DisplayParamsd6e9e0::aspectRatio: GUESS(low)
// DisplayParamsd6e9e0::unk04, DisplayParamsd6e9e0::unk10, unk00, unk20: GUESS(low)
// Owner: unidentified, so the stand-in is named after its unit. The CrashLogger PDB names this address
// BSEffectShaderProperty::GetRenderPasses_ShadowMapOrMask, but the body copies five floats and returns nothing.
#pragma once

#include <cstddef>
#include <cstdint>

// Five display measurements; the field names follow the arithmetic the function does on them.
struct DisplayParamsd6e9e0
{
    float widthCm;         // 00
    float unk04;           // 04
    float diagonalInches;  // 08
    float aspectRatio;     // 0C
    float unk10;           // 10
};
static_assert(sizeof(DisplayParamsd6e9e0) == 0x14, "DisplayParamsd6e9e0 size");

// A partial view of the class that owns the function.
class BSEffectShaderProperty_d6e9e0
{
public:
    // Copies the parameters and derives the width from the diagonal and aspect ratio when it is zero.
    void Functiond6e9e0(DisplayParamsd6e9e0 a_params);  // compared: 0xd6e9e0

    std::uint8_t        unk00[0x20];  // 00
    DisplayParamsd6e9e0 unk20;        // 20
};
static_assert(offsetof(BSEffectShaderProperty_d6e9e0, unk20) == 0x20, "unk20 sits at 0x20");
