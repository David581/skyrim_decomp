// Source exposure: mixed (the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// PathingLockData: EXE_RTTI; the class whose vtable holds this function in slot 1
// Function4e2590, ~PathingLockData: GUESS(low); slot 1 and the slot 0 before it, named by position
// Function0ce2240: GUESS(low); helper, writes a 32-bit value through its first argument
// kPathingLockDataName: GUESS(low); name text passed to the helper
#pragma once

#include <cstdint>

extern const char kPathingLockDataName[];

class PathingLockData
{
public:
    static void Function0ce2240(std::uint32_t* a_out, const char* a_name, bool a_flag);

    virtual ~PathingLockData();                // 00
    virtual std::uint32_t Function4e2590();   // 01
};
