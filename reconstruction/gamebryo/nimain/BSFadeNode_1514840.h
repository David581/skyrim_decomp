// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSShaderUtil, BSShaderUtil::SetMaterialAlpha, BSEffectShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// MaterialAlphaArgs, alpha, flag, unk00, alphaOverride, SetAlphaParams: GUESS(low)
// BSFadeNode: GUESS(low); only the unit's file name, the function belongs to BSShaderUtil as CrashLogger names it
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
    std::uint64_t unk00[0x1E];   // 00 (not read here)
    std::int32_t  alphaOverride; // F0

    void SetAlphaParams(const MaterialAlphaArgs* a_args);
};
static_assert(offsetof(BSEffectShaderProperty, alphaOverride) == 0xF0, "alphaOverride offset");

class BSShaderUtil
{
public:
    static void SetMaterialAlpha(BSEffectShaderProperty* a_property, float a_alpha, bool a_flag);
};

class BSFadeNode
{
};
