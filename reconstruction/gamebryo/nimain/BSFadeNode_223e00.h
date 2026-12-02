// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// BSFadeNode::CountRigidBodies: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFadeNode, CountRigidBodies, CountRigidBodyVisit, CountData, count: GUESS(low) STANDIN
// NiNode, NiAVObject, CollisionVisitorData, VisitCallback, VisitCollisionObjectTree: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

#include "NiAVObject_104d720.h"

struct CountData : CollisionVisitorData
{
    std::uint32_t count;           // 10
    std::uint8_t  unknown14[0x1C]; // 14
};
static_assert(offsetof(CountData, count) == 0x10, "count offset");
static_assert(sizeof(CountData) == 0x30, "CountData size");

class BSFadeNode : public NiNode
{
public:
    std::uint32_t CountRigidBodies();

    static void CountRigidBodyVisit(bhkWorldObject* a_object, CollisionVisitorData* a_data);
};
