// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_878f10, NodeRef_878f10, TlsState_878f10, Thread_878f10, g_tls6a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeRef_878f10
{
    std::uintptr_t* base;   // 00
    std::uint32_t offset;   // 08
    std::uint32_t unk0C;    // 0C
};

struct TlsState_878f10
{
    std::uint8_t unk00[0x128];  // 00
    NodeRef_878f10 ref128;      // 128
};
static_assert(offsetof(TlsState_878f10, ref128) == 0x128, "ref128 offset");

extern __declspec(thread) TlsState_878f10* g_tls6a0;

struct Thread_878f10
{
    void EnterChild(std::uint32_t a_arg);  // external: 0x872ff0
    void Ascend();                         // external: 0x872fa0

    std::uint8_t unk00[0x148];  // 00
    std::uint32_t state148;     // 148
};
static_assert(offsetof(Thread_878f10, state148) == 0x148, "state148 offset");

class Function_878f10
{
public:
    void Function878f10(Thread_878f10* a_thread);  // compared: 0x878f10

    std::uint8_t unk00[0x28];            // 00
    bool (*pred)(std::uintptr_t a_val);  // 28
    bool flag30;                         // 30
};
static_assert(offsetof(Function_878f10, pred) == 0x28, "pred offset");
static_assert(offsetof(Function_878f10, flag30) == 0x30, "flag30 offset");
