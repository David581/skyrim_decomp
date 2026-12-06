// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x251e10 TESRegionDataMap::Function251e10
// Adapted bodies: none
#include "TESRegionDataMap_251e10.h"

static const std::uint32_t kMapChunkId = 0x504D4452;

bool TESRegionDataMap::Function251e10(TESFile* a_file)
{
    if (a_file && a_file->GetTESChunkID() == kMapChunkId) {
        mapData.Function20d450(a_file);
        return true;
    }
    return false;
}
