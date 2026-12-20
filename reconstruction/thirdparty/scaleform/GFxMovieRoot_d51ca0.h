// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot::SetControllerCount: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::controllerCount: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    void SetControllerCount(std::uint32_t a_count);  // compared: 0xd51ca0

    std::uint8_t unk00[0xA6C];
    std::uint32_t controllerCount;
};
static_assert(offsetof(GFxMovieRoot, controllerCount) == 0xA6C, "controllerCount sits at 0xA6C");
