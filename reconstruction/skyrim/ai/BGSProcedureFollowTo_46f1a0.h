// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSProcedureFollowTo, BGSProcedureFollowTo::Function46f1a0, FollowToTarget: GUESS(low)
// BGSProcedureFollowTo::unk00, BGSProcedureFollowTo::unk08, FollowToTarget::unk00, FollowToTarget::unk08, FollowToTarget::context: GUESS(low)
// Unk45c380, Unk45c380::Function45c380: GUESS(low)
// BGSVisitProceduresInitActorLocation, BGSVisitProceduresInitActorLocation::Function4964f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/leaves/Unk45c380_45c380.h"
#include "../../skyrim_shared/forms/BGSVisitProceduresInitActorLocation_4964f0.h"

struct FollowToTarget
{
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    void*         context; // 10
};
static_assert(offsetof(FollowToTarget, context) == 0x10, "field offset");

class BGSProcedureFollowTo
{
public:
    std::uint64_t unk00;  // 00
    Unk45c380     unk08;  // 08

    void Function46f1a0(FollowToTarget*& a_target, BGSVisitProceduresInitActorLocation* a_visit);
};
static_assert(offsetof(BGSProcedureFollowTo, unk08) == 0x08, "field offset");
