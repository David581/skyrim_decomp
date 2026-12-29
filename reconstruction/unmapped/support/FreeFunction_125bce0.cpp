// Source exposure: mixed (the pinned image listing; the sibling momusdigital/f4_decomp@ac7151ed and CommonLibSSE-NG through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x125bce0 Function125bce0
// CI hash: 0x125bce0 ?Function125bce0@@YAHPEBD@Z
// Adapted bodies: none
#include "FreeFunction_125bce0.h"

#include "bscore/BSString_60b4f0.h"
#include "unmapped/support/FreeFunction_226a70.h"

// Looks for each name with the separator on both sides, without regard to case.
std::int32_t Function125bce0(const char* a_text)
{
    if (a_text) {
        BSString name;
        name.Format(g_format17e1068, g_text20d4e20, g_text20d4e10, g_text20d4e20);
        if (FindTextIgnoreCase_226a70(a_text, name.c_str())) {
            return 0;
        }
        name.Format(g_format17e1068, g_text20d4e20, g_text20d4e18, g_text20d4e20);
        if (FindTextIgnoreCase_226a70(a_text, name.c_str())) {
            return 1;
        }
    }
    return -1;
}
