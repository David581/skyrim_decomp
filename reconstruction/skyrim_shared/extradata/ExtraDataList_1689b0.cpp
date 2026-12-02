// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1689b0 ExtraDataList::Function1689b0
// CI hash: 0x1689b0 ?Function1689b0@ExtraDataList@@QEAA_NXZ
// Adapted bodies: none
#include "ExtraDataList_1689b0.h"

// Reports whether the extra-data entry of type 0x52 is present and has flag bit 0 set.
bool ExtraDataList::Function1689b0()
{
    BSExtraData* extra = GetByType(0x52);
    if (extra != nullptr && (extra->flags20 & 1) != 0) {
        return true;
    }
    return false;
}
