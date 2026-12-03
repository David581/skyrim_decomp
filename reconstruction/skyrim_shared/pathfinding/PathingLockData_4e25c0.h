// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PathingLockData, Function4e25c0, Function0ce2240, kPathingLockDataName: GUESS(low)
#pragma once

#include <cstdint>

class PathingLockData
{
public:
    // Function0ce2240: GUESS(low); helper, writes a 32-bit value through its first argument
    static void Function0ce2240(std::uint32_t* a_out, const char* a_name, bool a_flag);

    static std::uint32_t Function4e25c0();
};

// kPathingLockDataName: GUESS(low); name text passed to the helper
extern const char kPathingLockDataName[];
