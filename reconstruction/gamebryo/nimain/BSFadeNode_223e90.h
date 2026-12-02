// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSFadeNode, GetRigidBodyAtIndex, NiAVObject, VisitCollisionObjectTree, bhkWorldObject, bhkRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// RigidBodyIndexVisitorData, VisitCallback, CollectRigidBodyAtIndex, unknown00, recurse, unknown09, flags, currentIndex, unknown14, result, targetIndex, unknown24: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class bhkRigidBody;
class bhkWorldObject;

struct RigidBodyIndexVisitorData
{
    std::uint64_t unknown00;     // 00
    bool          recurse;       // 08
    std::uint8_t  unknown09[3];  // 09
    std::uint32_t flags;         // 0C
    std::uint32_t currentIndex;  // 10
    std::uint32_t unknown14;     // 14
    bhkRigidBody* result;        // 18
    std::uint32_t targetIndex;   // 20
    std::uint32_t unknown24;     // 24
};
static_assert(offsetof(RigidBodyIndexVisitorData, recurse) == 0x08, "recurse offset");
static_assert(offsetof(RigidBodyIndexVisitorData, flags) == 0x0C, "flags offset");
static_assert(offsetof(RigidBodyIndexVisitorData, currentIndex) == 0x10, "currentIndex offset");
static_assert(offsetof(RigidBodyIndexVisitorData, result) == 0x18, "result offset");
static_assert(offsetof(RigidBodyIndexVisitorData, targetIndex) == 0x20, "targetIndex offset");

using VisitCallback = void (*)(bhkWorldObject*, RigidBodyIndexVisitorData*);

void CollectRigidBodyAtIndex(bhkWorldObject* worldObject, RigidBodyIndexVisitorData* data);

class NiAVObject
{
public:
    static void VisitCollisionObjectTree(
        NiAVObject* object,
        RigidBodyIndexVisitorData* data,
        VisitCallback callback);
};

class BSFadeNode : public NiAVObject
{
public:
    bhkRigidBody* GetRigidBodyAtIndex(std::uint32_t index);
};
