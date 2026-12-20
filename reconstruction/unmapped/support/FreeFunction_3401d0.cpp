// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x3401d0 IsPoison
// Adapted bodies: none
#include "FreeFunction_3401d0.h"

// Writes 1.0 to result when the referenced item is a poison.
bool IsPoison(Ref3401d0* ref, void* param1, void* param2, double* result)
{
    *result          = 0.0;
    Item3401d0* item = (ref != nullptr) ? ref->GetBaseItem() : nullptr;
    if (item != nullptr) {
        Item3401d0* poison = item->Slot29() ? item : nullptr;
        *result            = (poison != nullptr && poison->Slot61()) ? g_doubleOne3401d0 : 0.0;
    }
    return true;
}
