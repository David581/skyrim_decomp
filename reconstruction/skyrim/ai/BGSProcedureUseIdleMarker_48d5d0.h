// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSProcedureUseIdleMarker, BGSProcedureUseIdleMarker::Function48d5d0, IdleMarkerTarget: GUESS(low)
// BGSProcedureUseIdleMarker::unk00, BGSProcedureUseIdleMarker::unk08, IdleMarkerTarget::unk00, IdleMarkerTarget::unk08, IdleMarkerTarget::context: GUESS(low)
// Unk45c380, Unk45c380::Function45c380: GUESS(low)
// BGSVisitProceduresInitActorLocation, BGSVisitProceduresInitActorLocation::Function4964f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/leaves/Unk45c380_45c380.h"
#include "../../skyrim_shared/forms/BGSVisitProceduresInitActorLocation_4964f0.h"

struct IdleMarkerTarget
{
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    void*         context; // 10
};
static_assert(offsetof(IdleMarkerTarget, context) == 0x10, "field offset");

class BGSProcedureUseIdleMarker
{
public:
    std::uint64_t unk00;  // 00
    Unk45c380     unk08;  // 08

    void Function48d5d0(IdleMarkerTarget*& a_target, BGSVisitProceduresInitActorLocation* a_visit);
};
static_assert(offsetof(BGSProcedureUseIdleMarker, unk08) == 0x08, "field offset");
