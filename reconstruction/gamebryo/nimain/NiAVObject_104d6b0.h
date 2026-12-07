// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// NiAVObject, NiAVObject::GetBSXFlags, NiAVObject::VisitCollisionObjectTree: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::Function104d6b0, CollisionVisitorData, VisitCallback, BSXFlagsData, flagBits, unknown00: GUESS(low)
// bhkWorldObject: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkWorldObject;

struct CollisionVisitorData;

using VisitCallback = void (*)(bhkWorldObject*, CollisionVisitorData*);

struct BSXFlagsData
{
    std::uint8_t  unknown00[0x18];
    std::uint32_t flagBits;
};

class NiAVObject
{
public:
    static bool Function104d6b0(NiAVObject* object, CollisionVisitorData* data, VisitCallback callback);
    static void VisitCollisionObjectTree(NiAVObject* object, CollisionVisitorData* data, VisitCallback callback);

    BSXFlagsData* GetBSXFlags();
};
