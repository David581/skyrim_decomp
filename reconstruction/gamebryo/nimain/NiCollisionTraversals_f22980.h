// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiCollisionTraversals, Test_TRIvsABV: CRASHLOGGER_PDB(59818@2026.10.24); return type is 32 bits, see the .cpp
// TestTRIvsABVHelper: GUESS(low)
#pragma once

#include <cstdint>

class NiCollisionTraversals
{
public:
    // Test_TRIvsABV: CRASHLOGGER_PDB(59818@2026.10.24)
    static std::uint32_t Test_TRIvsABV();

    // TestTRIvsABVHelper: GUESS(low)
    static bool TestTRIvsABVHelper();
};
