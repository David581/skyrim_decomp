// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1642a0 ExtraDataList::GetOriginalReferenceHandle
// CI hash: 0x1642a0 ?GetOriginalReferenceHandle@ExtraDataList@@QEBA?AUObjectRefHandle@@XZ
// Adapted bodies: none
#include "ExtraDataList_1642a0.h"

// Returns the original reference handle from the list's ExtraOriginalReference entry (type 0x20),
// or the global invalid handle if no such entry is present.
ObjectRefHandle ExtraDataList::GetOriginalReferenceHandle() const {
    const ExtraOriginalReference* extra = GetByType(0x20);
    if (extra) {
        return extra->originalRef;
    }
    return g_invalidRefHandle;
}
