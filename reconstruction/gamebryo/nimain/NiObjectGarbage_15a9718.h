// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiObjectGarbage, IsEmpty: CRASHLOGGER_PDB(59818@2026.10.24)
// g_NiObjectGarbageCount: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint32_t g_NiObjectGarbageCount;  // global at 0x1420DA490; name and meaning are guesses

class NiObjectGarbage
{
public:
    // Returns a full-width result (the target builds the flag in a whole register).
    static std::uint32_t IsEmpty();
};
