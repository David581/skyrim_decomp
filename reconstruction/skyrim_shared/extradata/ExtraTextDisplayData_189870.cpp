// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x189870 ExtraTextDisplayData::Function189870
// Adapted bodies: none
#include "ExtraTextDisplayData_189870.h"

#include <cstring>

void ExtraTextDisplayData::Function189870(const char* text)
{
    if (!displayNameText && !ownerQuest) {
        displayName.Function1eb1430(text, 0);
        customNameLength = static_cast<std::uint16_t>(std::strlen(text));
        ownerInstance = kCustomName;
        temperFactor = 1.0f;
    }
}
