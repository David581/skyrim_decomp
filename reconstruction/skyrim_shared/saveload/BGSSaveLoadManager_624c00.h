// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSSaveLoadManager, GetPlayerLocationName: CRASHLOGGER_PDB(59818@2026.10.24)
// LocationSource, GetLocation, g_locationSource, CopyLocationName: GUESS(low)
#pragma once

#include <cstddef>

#include "../forms/Unlock20d100.h"

class LocationSource {
public:
    Unlock20d100* GetLocation();
};

extern LocationSource* g_locationSource;

extern "C" __declspec(dllimport) int CopyLocationName(
    char* a_dst,
    std::size_t a_dstSize,
    const char* a_src);

class BGSSaveLoadManager {
public:
    void GetPlayerLocationName(char* a_buffer);
};
