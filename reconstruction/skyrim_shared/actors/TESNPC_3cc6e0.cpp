// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x3cc6e0 TESNPC::Function3cc6e0
// Adapted bodies: none
#include "TESNPC_3cc6e0.h"

// Returns bit 15 of the 32-bit flags word stored at offset 08.
bool TESNPC::Function3cc6e0() const
{
    return (unk08 >> 15) & 1u;
}
