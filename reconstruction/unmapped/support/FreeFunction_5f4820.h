// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x5f3ee0 (unmapped/support/FreeFunction_5f3ee0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// State1598ef0, Callback5f4820, Self5f4820, Fn1598ef0, Fn5f6f50, Fn5f7140, Fn5fa160, g_base31e0138, Function5f4820: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <functional>

struct State1598ef0
{
    std::uint8_t unk00[0x11F];  // 000
    std::uint8_t flag11F;       // 11F
};

static_assert(offsetof(State1598ef0, flag11F) == 0x11F, "State1598ef0::flag11F offset");

struct Callback5f4820
{
    std::int64_t (*fn)(std::uintptr_t a_target, std::function<void()> a_callback);  // 00
    std::int32_t offset;                                                            // 08
};

static_assert(offsetof(Callback5f4820, offset) == 0x08, "Callback5f4820::offset offset");

struct Self5f4820
{
    std::uint8_t unk00[0x8];  // 00
    std::uint8_t unk08[0x8];  // 08
};

State1598ef0* Fn1598ef0();

void          Fn5f6f50(Self5f4820* a_self, std::uint32_t a_arg2, std::uint64_t a_arg4, std::uint32_t a_code);

void          Fn5f7140(void* a_sub, std::uint32_t a_arg2, std::uint64_t a_arg4, std::int64_t a_result);

void          Fn5fa160();

extern std::uintptr_t g_base31e0138;

std::int64_t Function5f4820(Self5f4820* a_self, std::uint32_t a_arg2, const Callback5f4820* a_callback, std::uint64_t a_arg4);
