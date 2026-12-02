// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xd27d70 GASEnvironment::GetMovieRoot
// CI hash: 0xd27d70 ?GetMovieRoot@GASEnvironment@@QEAAPEAXXZ
// Adapted bodies: none
#include "GASEnvironment_d27d70.h"

// Returns the result of the slot 21 method of the object stored at offset 0xE8.
void* GASEnvironment::GetMovieRoot()
{
    return target_e8->Method21();
}
