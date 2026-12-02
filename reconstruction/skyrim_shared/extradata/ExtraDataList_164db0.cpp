// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x164db0 ExtraDataList::Function164db0
// CI hash: 0x164db0 ?Function164db0@ExtraDataList@@QEBA?AUHandleValue164db0@@XZ
// Adapted bodies: none
#include "ExtraDataList_164db0.h"

// Returns the 32-bit handle from extra data type 0x19, or the default global handle when absent.
HandleValue164db0 ExtraDataList::Function164db0() const {
    if (const BSExtraData164db0* entry = GetExtraData(0x19)) {
        return entry->handle;
    }
    return g_defaultHandle164db0;
}
