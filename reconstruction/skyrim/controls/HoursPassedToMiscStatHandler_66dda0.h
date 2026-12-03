// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// HoursPassedToMiscStatHandler, vfunc_1: CRASHLOGGER_PDB(59818@2026.10.24)
// IMemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// g_hoursPassedStatA, g_hoursPassedStatB, UpdateHoursPassedStat: GUESS(low)
#pragma once

#include <cstdint>

struct IMemoryHeap;

extern std::uint64_t g_hoursPassedStatA;
extern std::uint64_t g_hoursPassedStatB;

void UpdateHoursPassedStat(void* a_stat, std::uint32_t a_value);

class HoursPassedToMiscStatHandler
{
public:
    virtual IMemoryHeap* vfunc_1(const bool* a_flag);
};
