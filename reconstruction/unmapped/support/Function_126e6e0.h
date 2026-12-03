// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x126e480 (unmapped/support/Function_126e480): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_126e6e0, Helper_12650a0, g_3356368, g_3356370, data, end, cap: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

void Helper_12650a0(void* a_data, void* a_end, void* a_self);

extern std::uint64_t g_3356368;

extern void (*g_3356370)(void*);

class Function_126e6e0
{
public:
    ~Function_126e6e0();  // compared: 0x126e6e0

    void* data;
    void* end;
    void* cap;
};
