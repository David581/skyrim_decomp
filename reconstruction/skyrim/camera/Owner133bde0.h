// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x577f20 (skyrim/camera/FirstPersonState_577f20): source copied, names replaced by placeholders.
// Function133bde0, Owner133bde0: GUESS(low) STANDIN
// unk00, unk08, VirtualUnk10: GUESS(low) STANDIN
#pragma once
#include "FirstPersonState_577f20.h"

class Owner133bde0
{
public:
    virtual void unk00();                            // 00
    virtual void unk08();                            // 01
    virtual void VirtualUnk10(std::int32_t a_arg);   // 02

    static void Function133bde0(Owner133bde0* a_state);
};

