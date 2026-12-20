// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x11a6590 GetUsableSize
// Adapted bodies: none
#include "FreeFunction_11a6590.h"

// Referent at RVA 0x11a64a0; name and signature unknown.
std::uint64_t Function11a64a0(std::uint8_t* region, std::int64_t index);

// Scales the request by the block's base offset and the bit-set shift, then applies the shift back.
std::uint64_t GetUsableSize(BitSet2StandIn* self, AllocBlockStandIn* block, std::uint64_t n)
{
    const std::uint64_t shift = self->shift;
    const std::int64_t index = static_cast<std::int64_t>(n - block->base38) >> shift;
    return Function11a64a0(block->sub40, index) << shift;
}
