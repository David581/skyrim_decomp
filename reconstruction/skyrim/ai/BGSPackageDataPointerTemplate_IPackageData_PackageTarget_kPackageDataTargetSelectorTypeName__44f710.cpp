// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x44f710 BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName_::IsNotEqual
// Adapted bodies: none
#include "BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f710.h"

// Compares two package target data entries by untagged name pointer and target value.
bool BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName_::IsNotEqual(
    const IPackageData* a_other) const
{
    const BGSNamedPackageData<IPackageData>* named = dynamic_cast<const BGSNamedPackageData<IPackageData>*>(a_other);
    if (!named || ((named->nameRaw ^ nameRaw) & ~static_cast<std::uintptr_t>(3)) != 0) {
        return true;
    }

    const BGSPackageDataPointerTemplate<IPackageData, PackageTarget, kPackageDataTargetSelectorTypeName>* other =
        dynamic_cast<const BGSPackageDataPointerTemplate<IPackageData, PackageTarget, kPackageDataTargetSelectorTypeName>*>(a_other);
    if (!other || target->IsNotEqual(other->target)) {
        return true;
    }

    return false;
}
