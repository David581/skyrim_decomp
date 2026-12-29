// Source exposure: mixed (pinned image listing and community, CrashLogger and public Fallout 4 sibling declarations via BGSSaveLoadGlobalData_61c1a0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x61caa0 FinishGlobalData::FinishRange
// CI hash: 0x61caa0 ?FinishRange@FinishGlobalData@@SAXII@Z
#include "FinishGlobalData_61caa0.h"

// Finish loading each global data type in the requested range using a common buffer.
void FinishGlobalData::FinishRange(unsigned a_first, unsigned a_end)
{
    BGSLoadGameBuffer buffer;
    for (unsigned type = a_first; type < a_end; ++type) {
        switch (type) {
        case 2:
            Finish1a7980(g_owner32303b8, &buffer);
            break;
        case 101:
            Finish8540a0(g_owner3254a78, &buffer);
            break;
        case 102:
            Finish991a10(&buffer);
            Finisha66fa0(g_owner32113e8, &buffer);
            break;
        case 4:
            Finish63efc0(g_owner219e588);
            break;
        case 6:
            Finish4181d0(CurrentSky61caa0(), &buffer);
            break;
        case 110:
            Finish7afb40(g_owner31a5698, &buffer);
            break;
        case 1000:
            Finish7874d0(g_owner219e570, &buffer);
            break;
        case 0:
            break;
        case 1:
            break;
        case 3:
            break;
        case 5:
            break;
        case 7:
            break;
        case 8:
            break;
        case 100:
            break;
        case 103:
            break;
        case 104:
            break;
        case 105:
            break;
        case 106:
            break;
        case 107:
            break;
        case 108:
            break;
        case 109:
            break;
        case 111:
            break;
        case 112:
            break;
        case 113:
            break;
        case 114:
            break;
        case 1001:
            break;
        case 1002:
            break;
        case 1003:
            break;
        case 1004:
            break;
        case 1005:
            break;
        default:
            LogLoadGameError(g_text1908d40, type);
            break;
        }
    }
}
