// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x878f10 (unmapped/support/Function_878f10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_87f230, NodeRef_87f230, TlsState_87f230, Thread_87f230, g_tls6a0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct NodeRef_87f230
{
    std::uintptr_t* base;   // 00
    std::uint32_t offset;   // 08
    std::uint32_t unk0C;    // 0C
};

struct TlsState_87f230
{
    std::uint8_t unk00[0x128];  // 00
    NodeRef_87f230 ref128;      // 128
};

static_assert(offsetof(TlsState_87f230, ref128) == 0x128, "ref128 offset");

extern __declspec(thread) TlsState_87f230* g_tls6a0;

struct Thread_87f230
{
    void EnterChild(std::uint32_t a_arg);  // external
    void Ascend();                         // external

    std::uint8_t unk00[0x148];  // 00
    std::uint32_t state148;     // 148
};

static_assert(offsetof(Thread_87f230, state148) == 0x148, "state148 offset");

class Function_87f230
{
public:
    void Function87f230(Thread_87f230* a_thread);  // compared: 0x87f230

    std::uint8_t unk00[0x28];            // 00
    bool (*pred)(std::uintptr_t a_val);  // 28
    bool flag30;                         // 30
};

static_assert(offsetof(Function_87f230, pred) == 0x28, "pred offset");

static_assert(offsetof(Function_87f230, flag30) == 0x30, "flag30 offset");
