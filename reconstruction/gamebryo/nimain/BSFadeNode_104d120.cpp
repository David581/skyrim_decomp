// Source exposure: mixed (sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the cited sibling body; names, fields and constants from the pinned image listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261
// 0x104d120 RunCollisionCommandE
// Adapted bodies: the flag helper, force-or-flag test, context set-up and guarded callback adapted from the cited sibling function (momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261, the sibling contributors' own work, CC0-1.0); names, fields and constants from the pinned image listing
#include "BSFadeNode_104d120.h"

namespace
{
    constexpr std::uint32_t kCommandE = 0xE;

    // The object's havok bit from its BSX flags, or zero when it has none.
    std::uint32_t HavokFlagOf(NiAVObject* object)
    {
        BSXFlags* flags = object->GetBSXFlags();
        return flags ? (flags->value & BSXFlags::kHavokFlag) : 0;
    }
}

// Runs command E over the collision objects of an object (and its subtree when
// intoChildren is set) when forced or when the object's BSX flags mark it as havok.
// Returns whether the command was issued.
bool RunCollisionCommandE(NiAVObject* object, bool option, bool intoChildren, bool force)
{
    bool issued = false;
    if (object && (force || HavokFlagOf(object))) {
        issued = true;
        CollisionVisitorData data;
        data.current = nullptr;
        data.intoChildren = intoChildren;
        data.command = kCommandE;
        data.option = option;
        if (collisionCommandCallback20d1720) {
            NiAVObject::VisitCollisionObjectTree(object, &data, collisionCommandCallback20d1720);
        }
    }
    return issued;
}
