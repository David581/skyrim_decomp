// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x685bc0 Character::Function685bc0
// CI hash: 0x685bc0 ?Function685bc0@Character@@QEAAXXZ
// Adapted bodies: none
#include "Character_685bc0.h"

// Passes this object to the shared handler together with the process global and a value
// read from the process state: the stored pointer when the flag byte is set, otherwise null.
void Character::Function685bc0()
{
    ProcessState* state = Function1c8530();
    void* value;
    if (state->flagBFB != 0) {
        value = state->field1F8;
    } else {
        value = nullptr;
    }
    return Function3b92a0(g_ProcessGlobal, this, value);
}
