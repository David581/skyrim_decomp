// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot::IsMovieFocused: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    bool IsMovieFocused() const;  // compared: 0xd4b680

    std::uint8_t unk00[0x25E0];
    std::uint32_t flags;
};
static_assert(offsetof(GFxMovieRoot, flags) == 0x25E0, "flags sits at 0x25E0");
