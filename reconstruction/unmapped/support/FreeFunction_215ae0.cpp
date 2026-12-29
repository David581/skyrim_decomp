// Source exposure: mixed (the pinned image listing; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x215ae0 FreeFunction_215ae0::FormatMemoryUse
// CI hash: 0x215ae0 ?FormatMemoryUse@FreeFunction_215ae0@@YAXMAEAVBSString@@_N@Z
// Adapted bodies: none
#include "FreeFunction_215ae0.h"

namespace
{
    // The budget outside of the fixed one. In a world outdoors a share for that world is taken off.
    inline std::uint32_t GetWorldBudget()
    {
        std::uint32_t budget = g_budget2079d20;
        if (!g_tes32303b8->interiorCell) {
            const TESWorldSpace* world = g_tes32303b8->GetWorldSpace();
            while (world && world->GetParentForData(FreeFunction_215ae0::kLODData)) {
                world = world->GetParentForData(FreeFunction_215ae0::kLODData);
            }
            if (world) {
                budget -= world->GetFormID() == FreeFunction_215ae0::kTamrielFormID ? g_tamrielShare2079d38 : g_worldShare2079d50;
            }
        }
        return budget;
    }

    // The budget in bytes. Signed and wide, because the unsigned numbers do not all fit in a signed 32-bit one.
    inline std::int64_t GetBudget(bool a_fixed)
    {
        return a_fixed ? static_cast<std::int64_t>(g_fixedBudget2079d68) : static_cast<std::int64_t>(GetWorldBudget());
    }
}

// The used amount is written in megabytes, kilobytes or bytes, whichever is the largest unit it exceeds.
void FreeFunction_215ae0::FormatMemoryUse(float a_usedBytes, BSString& a_text, bool a_fixed)
{
    const float  budget = static_cast<float>(GetBudget(a_fixed));
    const double budgetMegabytes = budget / kMegabyte;
    const double percentage = a_usedBytes * 100.0f / budget;

    const char* format;
    if (a_usedBytes > kMegabyte) {
        format = g_megabyteFormat1802348;
        a_usedBytes /= kMegabyte;
    } else if (a_usedBytes > kKilobyte) {
        format = g_kilobyteFormat1802368;
        a_usedBytes /= kKilobyte;
    } else {
        format = g_byteFormat1802388;
    }
    a_text.Format(format, percentage, a_usedBytes, budgetMegabytes);
}
