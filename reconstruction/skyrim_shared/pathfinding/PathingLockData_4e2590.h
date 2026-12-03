// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PathingLockData, Function4e2590: GUESS(low)
// Function0ce2240: GUESS(low); helper, writes a 32-bit value through its first argument
// kPathingLockDataName: GUESS(low); name text passed to the helper
#pragma once

#include <cstdint>

extern const char kPathingLockDataName[];

class PathingLockData
{
public:
    static void Function0ce2240(std::uint32_t* a_out, const char* a_name, bool a_flag);

    std::uint32_t Function4e2590();
};