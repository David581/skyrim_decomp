// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSEffectShaderMaterial: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEffectShaderMaterial::Function1556200, EffectMaterialPool1556200, gEffectMaterialPool1556200, gEffectMaterialPoolState1556200, InitEffectMaterialPool1556200, Allocate, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class EffectMaterialPool1556200
{
public:
    void* Allocate(std::size_t size, std::uint32_t alignment, std::uint32_t flags);
};

extern EffectMaterialPool1556200 gEffectMaterialPool1556200;
extern std::uint32_t             gEffectMaterialPoolState1556200;

void InitEffectMaterialPool1556200(EffectMaterialPool1556200* pool, std::uint32_t* state);

class BSEffectShaderMaterial
{
public:
    BSEffectShaderMaterial();

    static void* operator new(std::size_t size)
    {
        if (gEffectMaterialPoolState1556200 != 2) {
            InitEffectMaterialPool1556200(&gEffectMaterialPool1556200, &gEffectMaterialPoolState1556200);
        }
        return gEffectMaterialPool1556200.Allocate(size, 0, 0);
    }

    BSEffectShaderMaterial* Function1556200();

    std::uint8_t unk00[0x88];
};
static_assert(sizeof(BSEffectShaderMaterial) == 0x88, "BSEffectShaderMaterial size");
