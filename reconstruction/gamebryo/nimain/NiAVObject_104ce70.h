// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk state follows the merged unit BSFadeNode_223e00.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, CountActiveRigidBodiesRecursive, GetBSXFlags, VisitCollisionObjectTree, bhkWorldObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BSXFlags, NiIntegerExtraData, kHavok: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveBodyCountData, ActiveBodyVisitCallback, g_activeBodyCounter20d16f0, current, recurse, unknown09, walkFlags, count, unknown14, unknown18, integerValue, unknown00, root, includeSubtrees, ignoreHavokFlag, bsxFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkWorldObject;

class NiIntegerExtraData
{
public:
    std::uint8_t unknown00[0x18];
    std::int32_t integerValue;
};

class BSXFlags : public NiIntegerExtraData
{
public:
    enum Flag : std::int32_t
    {
        kHavok = 1 << 1
    };
};

// Walk state handed to the collision tree visitor: the walk header and the
// running count of the bodies the visitor accepts.
struct ActiveBodyCountData
{
    void*         current;
    bool          recurse;
    std::uint8_t  unknown09[0x3];
    std::uint32_t walkFlags;
    std::uint32_t count;
    std::uint32_t unknown14;
    std::uint8_t  unknown18[0x18];
};
static_assert(offsetof(ActiveBodyCountData, recurse) == 0x08, "walk recursion switch sits at 8");
static_assert(offsetof(ActiveBodyCountData, walkFlags) == 0x0C, "walk flags sit at 0xC");
static_assert(offsetof(ActiveBodyCountData, count) == 0x10, "running count sits at 0x10");
static_assert(0x30 == sizeof(ActiveBodyCountData), "walk state is 0x30 bytes like its sibling walks");

using ActiveBodyVisitCallback = void (*)(bhkWorldObject*, ActiveBodyCountData*);

// The counting visitor, reached through a function pointer variable.
extern ActiveBodyVisitCallback g_activeBodyCounter20d16f0;

class NiAVObject
{
public:
    BSXFlags* GetBSXFlags();

    static void VisitCollisionObjectTree(
        NiAVObject* object,
        ActiveBodyCountData* data,
        ActiveBodyVisitCallback callback);

    static bool CountActiveRigidBodiesRecursive(NiAVObject* root, bool includeSubtrees, bool ignoreHavokFlag);
};
