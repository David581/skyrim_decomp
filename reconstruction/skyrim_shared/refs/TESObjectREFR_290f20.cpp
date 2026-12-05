// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x290f20 TESObjectREFR::Function290f20
// Adapted bodies: none
#include "TESObjectREFR_290f20.h"

// Holds the thread's allocation context at a fixed value for one scope.
class RefrMemoryScope
{
public:
    RefrMemoryScope() : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = 0x6B;
    }
    ~RefrMemoryScope()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

void TESObjectREFR::Function290f20(std::uint32_t value)
{
    RefrMemoryScope scope;
    unk98.Apply2951b0(&value);
}
