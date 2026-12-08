// Source exposure: mixed (the pinned image listing; community declarations; sibling-build symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and symbol names only
// 0x28ef00 TESSoulGem::GetSoulLevelName
// Adapted bodies: none
#include "TESSoulGem_28ef00.h"

// Returns the name string for a soul level, or null for a value outside the levels.
const char* TESSoulGem::GetSoulLevelName(SOUL_LEVEL a_level)
{
    const char* name = nullptr;
    switch (a_level) {
    case SOUL_LEVEL::kNone:
        name = noneName;
        break;
    case SOUL_LEVEL::kPetty:
        name = pettyName;
        break;
    case SOUL_LEVEL::kLesser:
        name = lesserName;
        break;
    case SOUL_LEVEL::kCommon:
        name = commonName;
        break;
    case SOUL_LEVEL::kGreater:
        name = greaterName;
        break;
    case SOUL_LEVEL::kGrand:
        name = grandName;
        break;
    default:
        break;
    }
    return name;
}
