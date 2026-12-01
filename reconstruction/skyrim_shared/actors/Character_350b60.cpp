// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class name also from the CrashLogger PDB.
// 0x350b60 Character::Function350b60
// Adapted bodies: none
#include "Character_350b60.h"

// Forwards the request to the virtual handler in slot 0x42 with the flag set.
// The PDB prototype has no second parameter; the listing passes one through.
void Character::Function350b60(std::uint64_t a_arg)
{
    Unk_42(a_arg, true);
}
