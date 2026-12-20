// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot::GetControllerFocusGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::unk2B4C: GUESS(low)
// unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    std::uint32_t GetControllerFocusGroup(std::uint32_t a_controllerIdx) const;  // compared: 0xd48150

    std::uint8_t unk00[0x2B4C];
    std::uint8_t unk2B4C[0x10];
};
static_assert(offsetof(GFxMovieRoot, unk2B4C) == 0x2B4C, "unk2B4C sits at 0x2B4C");
