// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x951230 MagicFavorites::Function951230
// CI hash: 0x951230 ?Function951230@MagicFavorites@@QEAA_KPEAX@Z
// Adapted bodies: none
#include "MagicFavorites_951230.h"

// Looks up a_form in the spells array and returns the lookup result.
std::uintptr_t MagicFavorites::Function951230(void* a_form)
{
    return spells.Lookup(&a_form);
}
