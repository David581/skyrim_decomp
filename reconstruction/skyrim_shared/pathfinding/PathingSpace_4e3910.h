// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original, from the pinned image listing.
// PathingSpace, PathingSpace::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// gPathingValueSource, ReadGlobalValue: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint8_t gPathingValueSource;
void ReadGlobalValue(std::uint32_t* a_out, const void* a_source, std::uint32_t a_flags);

class PathingSpace
{
public:
    std::uint32_t dtor();
};
