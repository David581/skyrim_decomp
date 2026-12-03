// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1861c0 ExtraPatrolRefInUseData::ctor
// CI hash: 0x1861c0 ??0ExtraPatrolRefInUseData@@QEAA@PEBUExtraPatrolRefSource@@@Z
// Adapted bodies: none
#include "ExtraPatrolRefInUseData_1861c0.h"

// Constructor: clears unk08, then copies value14 of the source object into unk10,
// or clears unk10 when no source is given.
ExtraPatrolRefInUseData::ExtraPatrolRefInUseData(const ExtraPatrolRefSource* a_source)
    : ExtraPatrolRefBase()
{
    if (a_source != nullptr) {
        unk10 = a_source->value14;
    } else {
        unk10 = 0;
    }
}
