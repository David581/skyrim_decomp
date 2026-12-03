// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and community headers.
// 0x1861c0 ExtraPatrolRefInUseData::ctor
// CI hash: 0x1861c0 ??0ExtraPatrolRefInUseData@@QEAA@PEBUExtraPatrolRefSource@@@Z
// Adapted bodies: none
#include "ExtraPatrolRefInUseData_1861c0.h"

// Constructor: the BSExtraData base clears its next pointer, then the entry takes value14 of the
// source object, or 0 when there is no source.
ExtraPatrolRefInUseData::ExtraPatrolRefInUseData(const ExtraPatrolRefSource* a_source)
{
    if (a_source != nullptr) {
        unk10 = a_source->value14;
    } else {
        unk10 = 0;
    }
}
