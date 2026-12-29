// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x104d480 bhkWorld_104d480::Unk_2E
// CI hash: 0x104d480 ?Unk_2E@bhkWorld_104d480@@UEAAXPEAUhkSerializableCinfo@@@Z
// Adapted bodies: none here; those of the header are listed there
// kWorldMemoryContext, kSdkVersion, kFullCheck, kUpdateShapes, kUtilArg28, kUtilArg2C: GUESS(low)
#include "bhkWorld_104d480.h"

// The allocation context for work on the world.
constexpr std::uint32_t kWorldMemoryContext = 0x30;
// The version number of the physics library, as its makers write it.
constexpr std::uint32_t kSdkVersion = 20100200;
// Checks every pair again, with the parts of compound shapes.
constexpr std::int32_t kFullCheck = 0;
constexpr std::int32_t kUpdateShapes = 1;
// The settings of the utility that leaves out sleeping pairs; their meaning is open.
constexpr std::int32_t kUtilArg28 = 2;
constexpr std::int32_t kUtilArg2C = 0;

// Builds the Havok world from its settings and sets up what belongs to it.
void bhkWorld_104d480::Unk_2E(hkSerializableCinfo* a_cinfo)
{
    AutoMemContext context(kWorldMemoryContext);

    const bhkWorldCinfo_104d480* const info = static_cast<bhkWorldCinfo_104d480*>(a_cinfo);
    ahkpWorld_104d480* const           world = new ahkpWorld_104d480(*info, kSdkVersion);
    SetReferencedObject(world);
    world->RemoveReference();
    worldCinfo = *info;

    WorldLock_104d480 worldLock(*world, WorldLockMode::kWrite);
    if (g_worldCollisionFilter3336510) {
        world->SetCollisionFilter(g_worldCollisionFilter3336510, true, kFullCheck, kUpdateShapes);
    }
    constraintProjector.SetThreadSafe(world->simulationType == kSimulationMultithreaded);
    if (g_collectViolatedConstraints20d18b8) {
        world->AddConstraintListener(&constraintProjector);
    }
    suspendInactiveAgents = new hkpSuspendInactiveAgentsUtil_104d480(world, kUtilArg28, kUtilArg2C);
    Unk_31(a_cinfo);
    RegisterAgents();
    Function1082450(this);
}
