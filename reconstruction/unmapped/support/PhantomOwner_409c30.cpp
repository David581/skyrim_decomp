// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kShapeMemoryContext, kPhantomMemoryContext, kLayer: GUESS(low)
// 0x409c30 PhantomOwner_409c30::PhantomOwner_409c30
// CI hash: 0x409c30 ??0PhantomOwner_409c30@@QEAA@XZ
// Adapted bodies: none in this file; the included header names those of its inline helpers
#include "PhantomOwner_409c30.h"

#include "../../bscore/AutoMemContext.h"

// The allocation contexts for the shape and for the phantom.
static constexpr std::uint32_t kShapeMemoryContext = 0x35;
static constexpr std::uint32_t kPhantomMemoryContext = 0x34;
// The collision layer of the sphere.
static constexpr std::uint32_t kLayer = 0x2C;

// Starts without targets and builds the sphere; the setting gives its radius.
PhantomOwner_409c30::PhantomOwner_409c30() :
    handle04(g_invalidHandle219e55c.handle),
    handle08(g_invalidHandle219e55c.handle),
    unk0C(0),
    position{ g_zeroPoint331c458.x, g_zeroPoint331c458.y, g_zeroPoint331c458.z },
    unk20(nullptr),
    unk30(0),
    unk34(false)
{
    bhkSimpleShapePhantomCinfo cinfo;
    cinfo.collisionFilterInfo = kLayer;
    // NOTE: original sets the identity again, although the settings start with it.
    SetIdentity(cinfo.transform);
    {
        AutoMemContext context(kShapeMemoryContext);
        const bhkSphereShape* const shape = new bhkSphereShape(g_sphereRadius209e4a8.data.f);
        cinfo.shape = shape->referencedObject;
    }
    {
        AutoMemContext context(kPhantomMemoryContext);
        phantom = new bhkSimpleShapePhantom(cinfo);
    }
}
