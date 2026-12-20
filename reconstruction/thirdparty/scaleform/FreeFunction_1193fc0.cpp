// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1193fc0 GetUsableSize
// Adapted bodies: none
#include "FreeFunction_1193fc0.h"

// Returns the usable size of a block, dispatching on its size class.
std::uint64_t GetUsableSize(AllocEngineStandIn* self, AllocBlockStandIn* block, std::uint64_t n)
{
    const std::uint32_t sizeClass = block->sizeClass;
    if (sizeClass <= 7u) {
        return static_cast<std::uint64_t>(sizeClass + 1u) << self->shift;
    }
    if (sizeClass == 10u) {
        return GetUsableSize(&self->bitSet, block, n);
    }
    return block->size30;
}
