// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x339b10 (unmapped/support/Function_339b10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_339d90, Function339d90, Actor_339d90, Console_339d90, g_flt1829420, g_tlsFlag, g_consoleMgr, g_fmtStr, Helper6a07c0, unk00, formType: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Actor_339d90
{
    std::uint8_t unk00[0x1a];
    std::uint8_t formType;
};

static_assert(offsetof(Actor_339d90, formType) == 0x1a, "formType offset");

struct Console_339d90
{
    void Print(const char* a_fmt, ...);
};

extern thread_local std::uint8_t g_tlsFlag;

extern float g_flt1829420;

extern Console_339d90* g_consoleMgr;

extern const char g_fmtStr[];

float Helper6a07c0(Actor_339d90* a_actor, void* a_unused, float a_flt);

class Function_339d90
{
public:
    static bool Function339d90(Actor_339d90* a_actor, void* a_param1, void* a_param2, double* a_result);  // compared: 0x339d90
};
