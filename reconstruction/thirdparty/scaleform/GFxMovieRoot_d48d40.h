// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot, GFxMovieRoot::GetStats: CRASHLOGGER_PDB(59818@2026.10.24)
// GStatBag, StatsSourced48d40, StatsSourced48d40::GetStats, advanceStats, displayStats, unk0000: GUESS(low); the image carries no RTTI for these classes
#pragma once

#include <cstdint>

class GStatBag;

// A collector of per-movie statistics; two of them hang off the movie root.
class StatsSourced48d40
{
public:
    void GetStats(GStatBag* bag, bool reset);
};

class GFxMovieRoot
{
public:
    // Adds the statistics of both collectors, when present, to the bag.
    void GetStats(GStatBag* bag, bool reset);  // compared: 0xd48d40

    // 0000
    std::uint8_t unk0000[0x2BE0];
    // 2BE0
    StatsSourced48d40* advanceStats;
    // 2BE8
    StatsSourced48d40* displayStats;
};
