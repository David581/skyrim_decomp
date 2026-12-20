// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot::GetVisibleFrameRect: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GRectF: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::visibleFrameRect: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct GRectF
{
    float left;
    float top;
    float right;
    float bottom;
};
static_assert(sizeof(GRectF) == 16, "GRectF is four floats");

class GFxMovieRoot
{
public:
    GRectF GetVisibleFrameRect() const;  // compared: 0xd498c0

    std::uint8_t unk00[0xC8];
    GRectF visibleFrameRect;
};
static_assert(offsetof(GFxMovieRoot, visibleFrameRect) == 0xC8, "visibleFrameRect sits at 0xC8");
