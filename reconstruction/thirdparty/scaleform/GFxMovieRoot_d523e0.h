// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot::SetMouseCursorCount: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::mouseCursorCount: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    void SetMouseCursorCount(std::uint32_t a_count);  // compared: 0xd523e0

    std::uint8_t unk00[0xA68];
    std::uint32_t mouseCursorCount;
};
static_assert(offsetof(GFxMovieRoot, mouseCursorCount) == 0xA68, "mouseCursorCount sits at 0xA68");
