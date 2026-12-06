// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing; the shared scope header named below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this unit; the shared header it includes names its own.
// NiObject, BSLightingShaderProperty: EXE_RTTI
// BSLightingShaderProperty::BSLightingShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShaderProperty::CreateShared, ShaderHeap151d260, Allocate, byteCount, alignment, aligned, g_shaderHeap369a810, g_shaderHeapState369ac98, ShaderHeapEnsure_cde810, GetShaderHeap, heap, state, gap08, gap10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class ShaderHeap151d260
{
public:
    void* Allocate(std::size_t byteCount, std::uint32_t alignment, bool aligned);
};

extern ShaderHeap151d260 g_shaderHeap369a810;
extern std::uint32_t     g_shaderHeapState369ac98;
void                     ShaderHeapEnsure_cde810(ShaderHeap151d260* heap, std::uint32_t* state);

// The game heap, set up on first use.
inline ShaderHeap151d260* GetShaderHeap()
{
    if (g_shaderHeapState369ac98 != 2) {
        ShaderHeapEnsure_cde810(&g_shaderHeap369a810, &g_shaderHeapState369ac98);
    }
    return &g_shaderHeap369a810;
}

class NiObject
{
public:
    virtual ~NiObject();

    std::uint64_t gap08;
};

class BSLightingShaderProperty : public NiObject
{
public:
    static void* operator new(std::size_t byteCount) { return GetShaderHeap()->Allocate(byteCount, 0, false); }

    BSLightingShaderProperty();

    // Guess: creates one property under the shader allocation context; the constructor keeps it.
    static void CreateShared();

    std::uint8_t gap10[0x150];
};
static_assert(0x160 == sizeof(BSLightingShaderProperty), "lighting property size");
