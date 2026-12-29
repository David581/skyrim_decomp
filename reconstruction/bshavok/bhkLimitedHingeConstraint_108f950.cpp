// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x108f950 bhkLimitedHingeConstraint_108f950::CreateClone
// CI hash: 0x108f950 ?CreateClone@bhkLimitedHingeConstraint_108f950@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "bhkLimitedHingeConstraint_108f950.h"

// Makes a new constraint of the same class and copies the members into it.
NiObject* bhkLimitedHingeConstraint_108f950::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);
    bhkLimitedHingeConstraint_108f950* clone = new bhkLimitedHingeConstraint_108f950;

    CloneCritLock();
    CopyMembers_1091ca0(clone, a_cloning);

    const auto* data = static_cast<hkpLimitedHingeConstraintData_108f950*>(GetConstraintData());
    if (data && data->atoms.angMotor.motor) {
        bool created;
        auto* info = static_cast<hkConstraintCinfo_1092200*>(Unk_2F(created));
        info->CloneData(nullptr, a_cloning);
    }
    CloneCritUnlock();
    return clone;
}
