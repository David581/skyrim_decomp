// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x126e480 (reconstruction/unmapped/support/Function_126e480.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_1303e10, Helper_1303e10, g_3356368, g_3356370, data, end, cap: GUESS(low)
// g_3356368, g_3356370: the same globals the matched twin at 0x126e480 uses, under the twin's names;
// Helper_1303e10 is a different function from the twin's helper, not identified yet.
#pragma once

#include <cstdint>
#include <cstddef>

void Helper_1303e10(void* a_data, void* a_end, void* a_self);

extern std::uint64_t g_3356368;
extern void (*g_3356370)(void*);

class Function_1303e10
{
public:
    ~Function_1303e10();  // compared: 0x1303e10

    void* data;
    void* end;
    void* cap;
};
