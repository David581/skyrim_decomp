// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x2c4390 TESObjectCELL::FormatDebugName
// Adapted bodies: none
#include "TESObjectCELL_2c4390.h"

void TESObjectCELL::FormatDebugName(DebugText* output)
{
    if (stateFlags & 1) {
        EnsureLoaded();
        char buffer[0x104];
        FormatText(buffer, sizeof(buffer), g_cellNameFormat17fbf68, GetEditorIdText());
        output->Assign(buffer);
    }
}
