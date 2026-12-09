// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, RefrLoadedStand, RefrNodeStand, Function2f5240, Update2f52b0, loadedState, node, flags, unk00, g_cachedRefr_tls_0x5f8, g_cachedNode_tls_0x5f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefrNodeStand;

extern __declspec(thread) class TESObjectREFR* g_cachedRefr_tls_0x5f8;
extern __declspec(thread) RefrNodeStand* g_cachedNode_tls_0x5f0;

struct RefrLoadedStand
{
    std::uint8_t unk00[0x28];
    std::uint8_t flags;
    std::uint8_t unk29[0x68 - 0x29];
    RefrNodeStand* node;
};
static_assert(offsetof(RefrLoadedStand, node) == 0x68, "node sits at 0x68");

class TESObjectREFR
{
public:
    void Function2f5240(bool enable);
    void Update2f52b0(RefrNodeStand* target, bool enable);

    std::uint8_t unk00[0x68];
    RefrLoadedStand* loadedState;
};
static_assert(offsetof(TESObjectREFR, loadedState) == 0x68, "loadedState sits at 0x68");
