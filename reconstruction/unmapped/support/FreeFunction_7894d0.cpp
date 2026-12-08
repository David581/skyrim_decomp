// Source exposure: mixed (pinned image listing; CrashLogger PDB name; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name from the CrashLogger PDB.
// 0x7894d0 UpdateActor_1406E16B0
// CI hash: 0x7894d0 ?UpdateActor_1406E16B0@@YAXI@Z
// Adapted bodies: none
#include "FreeFunction_7894d0.h"

// Reads the record at a_index from the global table and passes its id, weight and flag
// to sub_1407833D0. The id is passed by const reference.
void UpdateActor_1406E16B0(std::uint32_t a_index)
{
    const Entry& entry = g_entryTable[a_index];
    sub_1407833D0(entry.id, entry.weight, entry.flag);
}
