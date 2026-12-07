// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSMultiIndexTriShape: EXE_RTTI
// Function1575270, ResourceRegistry3331f40, g_resourceRegistry3331f40, Add, Remove, buffer, count, unk00, unk16C: GUESS(low)
#pragma once

#include <cstdint>

// A process-wide registry of resources; each unit declares only the methods it uses.
class ResourceRegistry3331f40
{
public:
    void Add(void* entry);
    void Remove(void* entry);
};
extern ResourceRegistry3331f40 g_resourceRegistry3331f40;

class BSMultiIndexTriShape
{
public:
    // Swaps the owned buffer, keeping the registry in step.
    void Function1575270(std::uint32_t newCount, void* newBuffer);

    std::uint8_t  unk00[0x160];
    void*         buffer;
    std::uint32_t count;
    std::uint32_t unk16C;
};
