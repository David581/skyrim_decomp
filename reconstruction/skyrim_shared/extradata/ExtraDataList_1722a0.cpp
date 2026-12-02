// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1722a0 ExtraDataList::Function1722a0
// CI hash: 0x1722a0 ?Function1722a0@ExtraDataList@@QEBA?AUHandle32@@XZ
// Adapted bodies: none
#include "ExtraDataList_1722a0.h"

// Returns the 32-bit handle stored in extra data type 0xA4, or the default handle if absent.
Handle32 ExtraDataList::Function1722a0() const {
    const ExtraDataEntry* entry = GetByType(0xA4);
    return entry != nullptr ? entry->handle : kDefaultHandle;
}
