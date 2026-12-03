// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function36e200, Sink_36e200, g_31e0a08, g_31dfb70, k_183f218, k_183f220, k_1841398: GUESS(low)
#pragma once

#include <cstdint>

struct Sink_36e200
{
    void Print(const char* a_fmt, const char* a_arg);  // external: 0x90f1b0
};

extern bool g_31e0a08;
extern Sink_36e200* g_31dfb70;
extern const char k_183f218[];
extern const char k_183f220[];
extern const char k_1841398[];

bool Function36e200();  // compared: 0x36e200
