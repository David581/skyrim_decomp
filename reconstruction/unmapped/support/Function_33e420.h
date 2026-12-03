// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x33e350 (unmapped/support/Function_33e350): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_33e420, Function33e420, Actor_33e420, Console_33e420, Helper_6885e0, Helper_1e8460, g_tlsFlag, g_consoleMgr, g_fmtStr, g_strTrue, g_strFalse, g_thresh, unk00, formType: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Actor_33e420
{
    std::uint8_t unk00[0x1a];
    std::uint8_t formType;
};

static_assert(offsetof(Actor_33e420, formType) == 0x1a, "formType offset");

struct Console_33e420
{
    void Print(const char* a_fmt, ...);
};

extern thread_local std::uint8_t g_tlsFlag;

extern Console_33e420* g_consoleMgr;

extern const char g_fmtStr[];

extern const char g_strTrue[];

extern const char g_strFalse[];

extern const double g_thresh;

bool Helper_6885e0(Actor_33e420* a_actor);

const char* Helper_1e8460(Actor_33e420* a_actor);

class Function_33e420
{
public:
    static bool Function33e420(Actor_33e420* a_actor, void* a_p1, void* a_p2, double* a_result);  // compared: 0x33e420
};
