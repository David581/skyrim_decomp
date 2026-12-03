// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x339b10 (unmapped/support/Function_339b10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_339e10, Function339e10, Actor_339e10, Console_339e10, g_flt1b5be64, g_tlsFlag, g_consoleMgr, g_fmtStr, Helper6a07c0, unk00, formType: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Actor_339e10
{
    std::uint8_t unk00[0x1a];
    std::uint8_t formType;
};

static_assert(offsetof(Actor_339e10, formType) == 0x1a, "formType offset");

struct Console_339e10
{
    void Print(const char* a_fmt, ...);
};

extern thread_local std::uint8_t g_tlsFlag;

extern float g_flt1b5be64;

extern Console_339e10* g_consoleMgr;

extern const char g_fmtStr[];

float Helper6a07c0(Actor_339e10* a_actor, void* a_unused, float a_flt);

class Function_339e10
{
public:
    static bool Function339e10(Actor_339e10* a_actor, void* a_param1, void* a_param2, double* a_result);  // compared: 0x339e10
};
