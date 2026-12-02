// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1174660 BSScaleformFileOpener::ExistsIn
// CI hash: 0x1174660 ?ExistsIn@BSScaleformFileOpener@@SA_NPEBD@Z
// Adapted bodies: none
#include "BSScaleformManager_1174660.h"

// Checks whether a resource path exists in the global BSResource::EntryDB.
// Owner is BSScaleformFileOpener (not BSScaleformManager) per CrashLogger PDB.
bool BSScaleformFileOpener::ExistsIn(const char* a_path)
{
    auto* db = BSResource::g_entryDB;
    return db->Exists(BSResource::ID(a_path));
}
