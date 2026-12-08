// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSGrassShaderProperty, BSLightingShaderProperty: EXE_RTTI
// BSGrassShaderProperty::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShaderProperty::CopyLightingMembers, BSLightingShaderProperty::prefix00, BSGrassShaderProperty::unk88, BSGrassShaderProperty::value180, BSGrassShaderProperty::value184, BSGrassShaderProperty::unk188: GUESS(low)
#pragma once

#include <cstdint>

class BSLightingShaderProperty
{
public:
    // Copies the lighting property's members into a_dst.
    void CopyLightingMembers(BSLightingShaderProperty* a_dst);

    std::uint8_t prefix00[0x180];
};

class BSGrassShaderProperty : public BSLightingShaderProperty
{
public:
    // Copies the lighting members, then the two grass values.
    void CopyMembers(BSGrassShaderProperty* a_dst);  // compared: 0x151d650

    std::uint32_t value180;  // 180
    std::uint32_t value184;  // 184
    std::uint8_t  unk188[0x48];
};
static_assert(0x1D0 == sizeof(BSGrassShaderProperty), "grass property is 0x1D0 bytes");
