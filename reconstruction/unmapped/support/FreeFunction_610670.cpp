// Source exposure: mixed (community headers; the pinned image listing; sibling names through the included string header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x610670 Function610670
// Adapted bodies: IsText_610670 in the header, from BSStringT::EqualsNoCase in skyrim_shared/forms/TESIdleForm_3b8110.h (this project, MIT).
#include "FreeFunction_610670.h"

// Looks the key up in the three tables of four entries, one table per kind, and copies the result of the match.
bool Function610670(const void*, Key_610670 a_key, Result_610670* a_out)
{
    const std::uint32_t kinds[] = { 7, 6, 3 };
    for (int i = 0; i < 3; ++i) {
        const std::uint32_t kind = kinds[i];
        const Entry_610670* entries = g_entries_3220b70;
        switch (kind) {
        case 3:
            entries = g_entries_3220d70;
            break;
        case 6:
            entries = g_entries_3220c70;
            break;
        }

        for (int j = 0; j < 4; ++j) {
            if (Matches_610670(a_key, entries[j])) {
                const Result_610670 result(entries[j].result);
                *a_out = result;
                return true;
            }
        }
    }
    return false;
}
