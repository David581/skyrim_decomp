// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x180fe0 ExtraLeveledCreature::ctor
// CI hash: 0x180fe0 ??0ExtraLeveledCreature@@QEAA@XZ
// Adapted bodies: none
#include "ExtraLeveledCreature_180fe0.h"

// Constructor for ExtraLeveledCreature (class, base and members from the CrashLogger PDB).
// Clears the base link and both base-form pointers.
ExtraLeveledCreature::ExtraLeveledCreature() : originalBase(nullptr), templateBase(nullptr)
{
}
