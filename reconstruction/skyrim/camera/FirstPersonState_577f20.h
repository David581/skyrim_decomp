// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// FirstPersonState, GetRotation: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, VirtualUnk10: GUESS(low)
#pragma once

#include <cstdint>

class FirstPersonState
{
public:
    virtual void unk00();                            // 00
    virtual void unk08();                            // 01
    virtual void VirtualUnk10(std::int32_t a_arg);   // 02

    static void GetRotation(FirstPersonState* a_state);
};
