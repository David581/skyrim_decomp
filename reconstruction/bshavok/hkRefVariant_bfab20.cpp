// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbfab20 hkRefVariant::getClass
// CI hash: 0xbfab20 ?getClass@hkRefVariant@@QEAAPEAXXZ
// Adapted bodies: none
#include "hkRefVariant_bfab20.h"

// Returns null when the held pointer is null. Otherwise returns the result of the
// dispatch object's VirtualCall20 with the held pointer as its argument.
void* hkRefVariant::getClass()
{
    void* obj = object;
    if (obj != nullptr) {
        return g_hkRefVariantDispatch->VirtualCall20(obj);
    }
    return nullptr;
}
