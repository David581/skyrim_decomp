// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSGrassShaderProperty: EXE_RTTI
// Function151dba0, GrassPassSet, PassBuilder, BuildPassSet, g_passBuilder, passSet, unk00, kPassBuildMask, a_context, a_flag, a_extra: GUESS(low)
#pragma once

#include <cstdint>

class BSGrassShaderProperty;
struct GrassPassSet;

class PassBuilder
{
public:
    GrassPassSet* BuildPassSet(BSGrassShaderProperty* a_property, void* a_context, std::uint32_t a_mask, bool a_flag, GrassPassSet* a_extra);
};

extern PassBuilder* g_passBuilder;

class BSGrassShaderProperty
{
public:
    GrassPassSet* Function151dba0(void* a_context);

    std::uint8_t  unk00[0x190];  // 00
    GrassPassSet* passSet;  // 190
};
