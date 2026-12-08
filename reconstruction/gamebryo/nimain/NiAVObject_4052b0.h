// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiCollisionObject: EXE_RTTI
// NiAVObject::HasOnlyDynamicRigidBodies: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::GetCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::CountBodies4052b0, BodyCounts4052b0, BodyCounts4052b0::countA, BodyCounts4052b0::countB, BodyCounts4052b0::countC, a_node, a_counts: GUESS(low)
#pragma once

#include <cstdint>

class NiCollisionObject;

struct BodyCounts4052b0
{
    std::uint32_t countA;
    std::uint32_t countB;
    std::uint32_t countC;
};

class NiAVObject
{
public:
    NiCollisionObject* GetCollisionObject() const;
    void               CountBodies4052b0(BodyCounts4052b0* a_counts);

    // Follows the PDB name; the return value is false only when the object has no collision object
    // and its body tally has a non-zero first count with the other two at zero.
    static bool HasOnlyDynamicRigidBodies(NiAVObject* a_node);
};
