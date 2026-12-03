// Source exposure: mixed (pinned image listing; CrashLogger PDB names; reconstruction layout headers).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkKdTreeCastCollector, addMidPhaseHit_140E79FB0: CRASHLOGGER_PDB(59818@2026.10.24)
// DispatchMidPhaseHit: GUESS(low)
#pragma once

#include <cstdint>

class hkKdTreeCastCollector
{
public:
    static void DispatchMidPhaseHit(void* a_owner, std::uint64_t a_arg);

    bool* addMidPhaseHit_140E79FB0(bool* a_result, std::uint64_t a_arg);
};
