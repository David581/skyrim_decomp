// Source exposure: mixed (pinned image, CrashLogger, community and sibling declarations through BSStorage.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14b7c80 WriteInvalidSaveMarker
// CI hash: 0x14b7c80 ?WriteInvalidSaveMarker@@YAXPEAXPEAVBSStorage@@@Z
// Adapted bodies: none
#include "FreeFunction_14b7c80.h"

// Writes the all-ones marker using the stream's byte order.
void WriteInvalidSaveMarker(void*, BSStorage* storage)
{
    storage->WriteValue<std::uint16_t>(0xFFFF);
}
