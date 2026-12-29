// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1d7540 Function1d7540
// CI hash: 0x1d7540 ?Function1d7540@@YAPEBDH@Z
// Adapted bodies: none.
#include "FreeFunction_1d7540.h"

// Looks up a nonnegative index across the two tables: the second one holds the entries ten to twelve.
// Returns null above twelve.
const char* Function1d7540(int index)
{
    if (static_cast<unsigned>(index) < 10)
        return g_primary1d7540[index];
// NOTE: Callers must supply nonnegative indices for the signed fallback test.
    if (index < 13)
        return g_secondary1d7540[index - 10];
    return nullptr;
}
