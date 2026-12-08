// Source exposure: mixed (community declarations, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWaterShaderMaterial: EXE_RTTI
// BSShaderMaterial: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Create: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitHeap155adb0, unk08, unk38, operator new: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void* Allocate(std::uint32_t size, std::int32_t alignment, bool alignmentRequired);
};
// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t  g_memoryManagerState369ac98;
void InitHeap155adb0(MemoryManager* heap, std::uint32_t* guard);

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();
    virtual BSShaderMaterial* Create();

    std::uint8_t unk08[0x30];
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "shader material base size");

class BSWaterShaderMaterial : public BSShaderMaterial
{
public:
    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitHeap155adb0(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }

    BSWaterShaderMaterial();
    ~BSWaterShaderMaterial() override;
    BSShaderMaterial* Create() override;

    std::uint8_t unk38[0x148];
};
static_assert(sizeof(BSWaterShaderMaterial) == 0x180, "water material size");
