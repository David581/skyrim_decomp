// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// Adapted bodies: none
// ImageSpaceShaderParam, vertexConstantGroup, vertexConstantGroupSize, pixelConstantGroup, pixelConstantGroupSize, ImageSpaceShaderParam::unk3C, ImageSpaceShaderParam::unk4C, MemoryManager, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceShaderParam::ClearConstantGroup, MemoryManager::Instance: SYMBOLS(fo4-pdb)
// ImageSpaceShaderParam, MemoryManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Initialize, g_memoryManager, g_memoryManagerState, unk00: GUESS(low)
// PDB note: the CrashLogger name for 0x152afd0 is ImageSpaceShaderParam::sub_1412D6570.
#pragma once

#include <cstdint>

class MemoryManager
{
public:
    static MemoryManager& Instance();
    void Initialize(std::uint32_t* a_state);                  // callee at 0xcde810, not compared here
    void Deallocate(void* a_mem, bool a_alignmentRequired);   // callee at 0xcde6a0, not compared here
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2)
    {
        g_memoryManager.Initialize(&g_memoryManagerState);
    }
    return g_memoryManager;
}

inline void operator delete[](void* a_mem) noexcept
{
    MemoryManager::Instance().Deallocate(a_mem, false);
}

class ImageSpaceShaderParam
{
public:
    void ClearConstantGroup();  // compared: 0x152afd0

    std::uint8_t unk00[0x30];                // 00
    float* vertexConstantGroup;              // 30
    std::uint32_t vertexConstantGroupSize;   // 38
    std::uint32_t unk3C;                     // 3C
    float* pixelConstantGroup;               // 40
    std::uint32_t pixelConstantGroupSize;    // 48
    std::uint32_t unk4C;                     // 4C
};
static_assert(sizeof(ImageSpaceShaderParam) == 0x50, "ImageSpaceShaderParam prefix size");
