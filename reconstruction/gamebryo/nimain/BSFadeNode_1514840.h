// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSEffectShaderProperty, SetMaterialAlpha: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFadeNode: GUESS(low)
// MaterialAlphaArgs, alpha, flag, unk00, alphaOverride, SetAlphaParams: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MaterialAlphaArgs
{
    float alpha;  // 00
    bool  flag;   // 04
};
static_assert(sizeof(MaterialAlphaArgs) == 0x8, "MaterialAlphaArgs size");

class BSEffectShaderProperty
{
public:
    std::uint8_t unk00[0xF0];    // 00 (base part, not read here)
    std::int32_t alphaOverride;  // F0

    void SetMaterialAlpha(float a_alpha, bool a_flag);
    void SetAlphaParams(const MaterialAlphaArgs* a_args);
};
static_assert(offsetof(BSEffectShaderProperty, alphaOverride) == 0xF0, "alphaOverride offset");

class BSFadeNode
{
};
