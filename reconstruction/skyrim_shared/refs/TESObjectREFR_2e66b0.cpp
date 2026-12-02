// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x2e66b0 TESObjectREFR::Function2e66b0
// CI hash: 0x2e66b0 ?Function2e66b0@TESObjectREFR@@QEAA_NXZ
// Adapted bodies: none
#include "TESObjectREFR_2e66b0.h"

// Returns true when the 64-bit word at offset 0x40 equals the value the callee returns for id 0x1D.
// Owner kept as TESObjectREFR: the listing shows no vtable store, constructor or destructor
// that points to another class.
bool TESObjectREFR::Function2e66b0()
{
    const std::uint64_t value = unk40;
    return value == Function154440(0x1d);
}
