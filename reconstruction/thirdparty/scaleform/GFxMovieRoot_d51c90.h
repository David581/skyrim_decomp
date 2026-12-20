// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot::SetBackgroundColor: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::backgroundColor: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    void SetBackgroundColor(const std::uint32_t& a_color);  // compared: 0xd51c90

    std::uint8_t unk00[0x9A0];
    std::uint32_t backgroundColor;
};
static_assert(offsetof(GFxMovieRoot, backgroundColor) == 0x9A0, "backgroundColor sits at 0x9A0");
