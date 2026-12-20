// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::GetUserData, GFxMovieRoot::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unkA78: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    // Returns the caller-supplied user data pointer attached to the movie root.
    void* GetUserData() const;  // compared: 0xd49050

    std::uint8_t unk00[0xA70];
    // A70
    void*        userData;
    std::uint8_t unkA78[0x2178];
};
static_assert(offsetof(GFxMovieRoot, userData) == 0xA70, "userData sits at 0xA70");
static_assert(sizeof(GFxMovieRoot) == 0x2BF0, "GFxMovieRoot size matches CrashLogger PDB layout");
