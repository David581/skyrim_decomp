// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSFadeNode::Function223e40, MatchData, match, matchedIndex, unknown24: GUESS(low)
// NiAVObject, NiNode, CollisionVisitorData, VisitCallback, VisitCollisionObjectTree, Function225f30, Owner_225f30, State_225f30: see the included headers for provenance
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiAVObject_104d720.h"
#include "../../unmapped/support/FreeFunction_225f30.h"

struct MatchData : CollisionVisitorData
{
    std::uint32_t count;        // 10
    std::uint32_t unknown14;    // 14
    void* match;                // 18
    std::int32_t matchedIndex;  // 20
    std::uint32_t unknown24;    // 24
};
static_assert(offsetof(MatchData, count) == 0x10, "MatchData::count offset");
static_assert(offsetof(MatchData, match) == 0x18, "MatchData::match offset");
static_assert(offsetof(MatchData, matchedIndex) == 0x20, "MatchData::matchedIndex offset");
static_assert(sizeof(MatchData) == 0x28, "MatchData size");

class BSFadeNode : public NiNode
{
public:
    std::uint32_t Function223e40(void* a_target);
};
