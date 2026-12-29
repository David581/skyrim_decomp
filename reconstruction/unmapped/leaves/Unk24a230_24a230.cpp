// Source exposure: mixed (the pinned image listing; run-time type information of the callers).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x24a230 Unk24a230::AddToStat
// CI hash: 0x24a230 ?AddToStat@Unk24a230@@QEBAHH@Z
// Adapted bodies: none
#include "Unk24a230_24a230.h"

// Adds to the statistic of this name and returns its new value, or -1 when there is none or none are counted.
// The search stops at the first matching name.
std::int32_t Unk24a230::AddToStat(std::int32_t a_amount) const
{
    std::int32_t result = -1;
    if (g_statsEnabled31a4f90) {
        for (std::uint32_t i = 0; i < g_statCount31a4fa8; ++i) {
            if (g_stats31a4f98[i].name == text) {
                g_stats31a4f98[i].value += a_amount;
                result = g_stats31a4f98[i].value;
                i = g_statCount31a4fa8;  // the name is found, end the search
            }
        }
    }
    return result;
}
