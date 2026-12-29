// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers; sibling names through the included headers).
// Code origin: adapted from bhkLimitedHingeConstraint::Unk_2F and its helper CreateCinfo (reconstruction/bshavok/bhkLimitedHingeConstraint_108faa0.cpp); the settings record is read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10b8930 bhkFixedConstraint::Unk_2F
// CI hash: 0x10b8930 ?Unk_2F@bhkFixedConstraint@@UEAAPEAUbhkCinfo@@AEA_N@Z
// Adapted bodies: bhkFixedConstraint::Unk_2F, from CreateCinfo in reconstruction/bshavok/bhkLimitedHingeConstraint_108faa0.cpp
// info: GUESS(low)
#include "bhkFixedConstraint_10b8930.h"

// Returns the settings record; a missing one is created, and filled from the Havok constraint when there is one.
bhkCinfo* bhkFixedConstraint::Unk_2F(bool& a_created)
{
    AutoMemContext context(kConstraintMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        cinfo = NewCinfo<hkFixedConstraintCinfo>();
        if (referencedObject) {
            CopyConstraintCinfo(static_cast<hkFixedConstraintCinfo*>(cinfo));
        }
    }
    return cinfo;
}
