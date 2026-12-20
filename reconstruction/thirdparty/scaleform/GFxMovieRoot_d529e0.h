// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot::SetUserData: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    void SetUserData(void* a_data);  // compared: 0xd529e0

    std::uint8_t unk00[0xA70];
    void* userData;
};
static_assert(offsetof(GFxMovieRoot, userData) == 0xA70, "userData sits at 0xA70");
