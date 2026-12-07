// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// g_tlsMemCtx, ScopedCtx_147420, prev: GUESS(low) STANDIN; the per-thread memory-context tag and the guard that
// sets it for a scope and restores it after, shared by the scoped factory and scrap-heap units
#pragma once
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx;

struct ScopedCtx_147420 {
    std::uint32_t prev;
    ScopedCtx_147420(std::uint32_t tag) { prev = g_tlsMemCtx; g_tlsMemCtx = tag; }
    ~ScopedCtx_147420() { g_tlsMemCtx = prev; }
};
