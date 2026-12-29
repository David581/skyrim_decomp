// Source exposure: mixed (the pinned image listing; run-time type information of the callers).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// Unk24a230: STANDIN GUESS(low); the name of a game statistic. The callers are the event handlers named ...ToMiscStatHandler and the script function that adds to a statistic
// Unk24a230::AddToStat, a_amount, text: GUESS(low); the merged skyrim/papyrus/FreeFunction_a25120.h calls the function AddToStat
// StatEntry24a230, name, unk08, value, unk14, g_statsEnabled31a4f90, g_stats31a4f98, g_statCount31a4fa8: GUESS(low)
#pragma once

#include <cstdint>

// One statistic the game counts for the player.
struct StatEntry24a230
{
    const char*   name;       // 00
    std::uint64_t unk08;      // 08
    std::int32_t  value;      // 10
    std::uint8_t  unk14[12];  // 14
};
static_assert(sizeof(StatEntry24a230) == 0x20, "StatEntry24a230 size");

extern bool             g_statsEnabled31a4f90;
extern StatEntry24a230* g_stats31a4f98;
extern std::uint32_t    g_statCount31a4fa8;

// The merged Obj24a600 looks a statistic up through the same object. Names are shared strings, so equal names have equal pointers.
class Unk24a230
{
public:
    std::int32_t AddToStat(std::int32_t a_amount) const;  // compared: 0x24a230

    const char* text;  // 00
};
