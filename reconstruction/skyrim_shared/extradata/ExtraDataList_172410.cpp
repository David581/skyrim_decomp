// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x172410 ExtraDataList::Function172410
// CI hash: 0x172410 ?Function172410@ExtraDataList@@QEAA?AUObjectRefHandle@@XZ
// Adapted bodies: none
#include "ExtraDataList_172410.h"

// Returns the forced target handle from extra data type 0x9D, or the null handle if absent.
ObjectRefHandle ExtraDataList::Function172410() {
    auto* extra = static_cast<ExtraForcedTarget*>(GetByType(0x9D));
    return extra != nullptr ? extra->target : g_nullHandle;
}
