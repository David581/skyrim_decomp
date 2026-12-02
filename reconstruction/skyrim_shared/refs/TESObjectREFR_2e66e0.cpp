// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x2e66e0 TESObjectREFR::Function2e66e0
// CI hash: 0x2e66e0 ?Function2e66e0@TESObjectREFR@@QEAA_NXZ
// Adapted bodies: none
#include "TESObjectREFR_2e66e0.h"

// Reads the value stored at offset 0x40 and reports whether it equals the global lookup for index 0x1E.
bool TESObjectREFR::Function2e66e0()
{
    std::uint64_t value = unk40;
    return value == GetCachedSingleton(0x1E);
}
