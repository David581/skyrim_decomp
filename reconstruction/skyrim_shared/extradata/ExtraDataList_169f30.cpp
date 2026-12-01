// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x169f30 ExtraDataList::Function169f30
// CI hash: 0x169f30 ?Function169f30@ExtraDataList@@QEBA?AURefHandle@@XZ
// Adapted bodies: none
#include "ExtraDataList_169f30.h"

// Returns the handle stored in extra data type 0x43, or the default invalid handle if absent.
RefHandle ExtraDataList::Function169f30() const {
    RefHandle result;
    if (const auto* extra = static_cast<const ExtraRefHandle*>(GetByType(0x43))) {
        result.value = extra->handle.value;
    }
    return result;
}
