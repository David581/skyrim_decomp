// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PathFollowerStatePlayIdle, PathFollowerStatePlayIdle::Init: CRASHLOGGER_PDB(59818@2026.10.24)
// a_p0, a_p1, a_p2, a_p3: GUESS(low)
// UnknownPathCallee, g_unk331C458: GUESS(low)
#pragma once

#include <cstdint>

// Routine at RVA 0x1245800, not yet named; takes three pointers, a global address and a float.
void UnknownPathCallee(void* a_p0, void* a_p1, void* a_p2, void* a_global, float a_value, void* a_p3);

extern std::uint8_t g_unk331C458;

class PathFollowerStatePlayIdle
{
public:
    static void Init(void* a_p0, void* a_p1, void* a_p2, void* a_p3);
};
