// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSMultiIndexTriShape: EXE_RTTI
// Function1575270, BufferRegistry1575270, g_registry3331f40, Add, Remove, buffer, count, pad00, pad16C: GUESS(low)
#pragma once

#include <cstdint>

// A process-wide registry that tracks the buffers shapes currently own.
class BufferRegistry1575270
{
public:
    void Add(void* entry);
    void Remove(void* entry);
};
extern BufferRegistry1575270 g_registry3331f40;

class BSMultiIndexTriShape
{
public:
    // Swaps the owned buffer, keeping the registry in step.
    void Function1575270(std::uint32_t newCount, void* newBuffer);

    std::uint8_t  pad00[0x160];
    void*         buffer;
    std::uint32_t count;
    std::uint32_t pad16C;
};
