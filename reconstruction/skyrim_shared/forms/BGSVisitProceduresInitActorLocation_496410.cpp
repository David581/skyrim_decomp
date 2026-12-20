// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x496410 BGSVisitProceduresInitActorLocation::~BGSVisitProceduresInitActorLocation
// CI hash: 0x496410 ??1BGSVisitProceduresInitActorLocation@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has BGSVisitProceduresInitActorLocation::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "BGSVisitProceduresInitActorLocation_496410.h"

// Does its own cleanup, then hands over to IVisitProcedures.
BGSVisitProceduresInitActorLocation::~BGSVisitProceduresInitActorLocation()
{
    unk08->Function450980();
    unk08 = nullptr;
}
