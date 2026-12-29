// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, 2013 map names, CrashLogger PDB names and sibling hints through the included merged headers).
// Code origin: original reconstruction from the pinned image listing; the shape and settings classes come from the included headers, the sphere's constructor follows the merged bshavok/bhkSphereShape_7e1e60.h, the phantom's constructors follow the merged bshavok/bhkSimpleShapePhantom_1087940.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ff650 CreateSpherePhantom_3ff650
// CI hash: 0x3ff650 ?CreateSpherePhantom_3ff650@@YAXPEAVCollector3ff650@@MI@Z
#include "FreeFunction_3ff650.h"

// Gives a collector a sphere of the wanted radius that collides as a member of the wanted group.
void CreateSpherePhantom_3ff650(Collector3ff650* a_collector, float a_radius, std::uint32_t a_group)
{
    a_collector->unk22C = a_group;
    SimpleShapePhantomCinfo3ff650 info(a_group << kGroupShift | kCollisionLayer);
    {
        AutoMemContext context(kShapeMemoryContext);
        const SphereShape3ff650* const sphere = new SphereShape3ff650(a_radius);
        info.shape = static_cast<hkpShape*>(sphere->referencedObject);
    }
    {
        AutoMemContext context(kPhantomMemoryContext);
        a_collector->phantom = new bhkSimpleShapePhantom_3ff650(info);
    }
    a_collector->unk228 = true;
}
