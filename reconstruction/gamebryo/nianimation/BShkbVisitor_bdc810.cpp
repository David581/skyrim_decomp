// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbdc810 BSAnimGraphVisit::BShkbVisitor::~BShkbVisitor
// CI hash: 0xbdc810 ??1BShkbVisitor@BSAnimGraphVisit@@UEAA@XZ
#include "BShkbVisitor_bdc810.h"

// Gives back the object it holds.
BSAnimGraphVisit::BShkbVisitor::~BShkbVisitor()
{
    if (unk08) {
        unk08->RemoveReference();
    }
}
