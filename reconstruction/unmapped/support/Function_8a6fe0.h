// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x878f10 (unmapped/support/Function_878f10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8a6fe0, NodeRef_8a6fe0, TlsState_8a6fe0, Thread_8a6fe0, g_tls6a0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct NodeRef_8a6fe0
{
    std::uintptr_t* base;   // 00
    std::uint32_t offset;   // 08
    std::uint32_t unk0C;    // 0C
};

struct TlsState_8a6fe0
{
    std::uint8_t unk00[0x128];  // 00
    NodeRef_8a6fe0 ref128;      // 128
};

static_assert(offsetof(TlsState_8a6fe0, ref128) == 0x128, "ref128 offset");

extern __declspec(thread) TlsState_8a6fe0* g_tls6a0;

struct Thread_8a6fe0
{
    void EnterChild(std::uint32_t a_arg);  // external
    void Ascend();                         // external

    std::uint8_t unk00[0x148];  // 00
    std::uint32_t state148;     // 148
};

static_assert(offsetof(Thread_8a6fe0, state148) == 0x148, "state148 offset");

class Function_8a6fe0
{
public:
    void Function8a6fe0(Thread_8a6fe0* a_thread);  // compared: 0x8a6fe0

    std::uint8_t unk00[0x28];            // 00
    bool (*pred)(std::uintptr_t a_val);  // 28
    bool flag30;                         // 30
};

static_assert(offsetof(Function_8a6fe0, pred) == 0x28, "pred offset");

static_assert(offsetof(Function_8a6fe0, flag30) == 0x30, "flag30 offset");
