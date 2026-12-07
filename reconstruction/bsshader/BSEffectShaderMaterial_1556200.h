// Source exposure: mixed (community declarations; CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEffectShaderMaterial: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSEffectShaderMaterial::Function1556200, MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitMemoryManager1556200, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void* Allocate(std::size_t size, std::uint32_t alignment, std::uint32_t flags);
};

// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t  g_memoryManagerState369ac98;

void InitMemoryManager1556200(MemoryManager* pool, std::uint32_t* state);

class BSEffectShaderMaterial
{
public:
    BSEffectShaderMaterial();

    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitMemoryManager1556200(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(size, 0, 0);
    }

    BSEffectShaderMaterial* Function1556200();

    std::uint8_t unk00[0x88];
};
static_assert(sizeof(BSEffectShaderMaterial) == 0x88, "BSEffectShaderMaterial size");
