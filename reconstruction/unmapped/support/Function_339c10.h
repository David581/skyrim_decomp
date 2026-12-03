// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x339b10 (unmapped/support/Function_339b10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_339c10, Function339c10, Actor_339c10, Console_339c10, g_flt1b5be64, g_tlsFlag, g_consoleMgr, g_fmtStr, Helper6a0470, unk00, formType: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Actor_339c10
{
    std::uint8_t unk00[0x1a];
    std::uint8_t formType;
};

static_assert(offsetof(Actor_339c10, formType) == 0x1a, "formType offset");

struct Console_339c10
{
    void Print(const char* a_fmt, ...);
};

extern thread_local std::uint8_t g_tlsFlag;

extern float g_flt1b5be64;

extern Console_339c10* g_consoleMgr;

extern const char g_fmtStr[];

float Helper6a0470(Actor_339c10* a_actor, void* a_unused, float a_flt);

class Function_339c10
{
public:
    static bool Function339c10(Actor_339c10* a_actor, void* a_param1, void* a_param2, double* a_result);  // compared: 0x339c10
};
