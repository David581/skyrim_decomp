// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSProcedurePursue, BGSProcedurePursue::Function47cfd0, PursueTarget: GUESS(low)
// BGSProcedurePursue::unk00, BGSProcedurePursue::unk08, PursueTarget::unk00, PursueTarget::unk08, PursueTarget::context: GUESS(low)
// Unk45c380, Unk45c380::Function45c380: GUESS(low)
// BGSVisitProceduresInitActorLocation, BGSVisitProceduresInitActorLocation::Function4964f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/leaves/Unk45c380_45c380.h"
#include "../../skyrim_shared/forms/BGSVisitProceduresInitActorLocation_4964f0.h"

struct PursueTarget
{
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    void*         context; // 10
};
static_assert(offsetof(PursueTarget, context) == 0x10, "field offset");

class BGSProcedurePursue
{
public:
    std::uint64_t unk00;  // 00
    Unk45c380     unk08;  // 08

    void Function47cfd0(PursueTarget*& a_target, BGSVisitProceduresInitActorLocation* a_visit);
};
static_assert(offsetof(BGSProcedurePursue, unk08) == 0x08, "field offset");
