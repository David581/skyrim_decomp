// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; callee name from the CrashLogger PDB.
// 0x749070 Actor::Function749070
// CI hash: 0x749070 ?Function749070@Actor@@QEAAX_N@Z
// Adapted bodies: none
#include "PlayerCharacter_749070.h"

// Owner is Actor, not PlayerCharacter: the only named callee is Actor::OnItemEquipped, called on this,
// and the function updates a flag byte in the object's own field range before that call.
// Sets bit 0x20 of the flag byte when the argument is set and the global holder's field is non-zero,
// then clears and sets that bit, calls OnItemEquipped and sets the global flag.
void Actor::Function749070(bool a_flag)
{
    std::uint8_t bit;
    if (a_flag && g_globalHolder->unk160 > 0) {
        bit = 0x20;
    } else {
        bit = 0;
    }
    flags_BE8 &= static_cast<std::uint8_t>(~0x20);
    flags_BE8 |= bit;
    OnItemEquipped();
    g_setFlag = 1;
}
