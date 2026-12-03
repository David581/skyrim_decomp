// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkKdTreeCastCollector, addMidPhaseHit_140E7B820: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1125850: GUESS(low)
#pragma once

#include <cstdint>

class hkKdTreeCastCollector
{
public:
    static void sub_1125850(void* a_self);
    std::uint64_t addMidPhaseHit_140E7B820(std::uint64_t a_value);
};
