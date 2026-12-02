// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSProcedureSleep, BGSProcedureSleep::Function486610, SleepTarget: GUESS(low)
// BGSProcedureSleep::unk00, BGSProcedureSleep::unk08, SleepTarget::unk00, SleepTarget::unk08, SleepTarget::context: GUESS(low)
// Unk45c380, Unk45c380::Function45c380: GUESS(low)
// BGSVisitProceduresInitActorLocation, BGSVisitProceduresInitActorLocation::Function4964f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/leaves/Unk45c380_45c380.h"
#include "../../skyrim_shared/forms/BGSVisitProceduresInitActorLocation_4964f0.h"

struct SleepTarget
{
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    void*         context; // 10
};
static_assert(offsetof(SleepTarget, context) == 0x10, "field offset");

class BGSProcedureSleep
{
public:
    std::uint64_t unk00;  // 00
    Unk45c380     unk08;  // 08

    void Function486610(SleepTarget*& a_target, BGSVisitProceduresInitActorLocation* a_visit);
};
static_assert(offsetof(BGSProcedureSleep, unk08) == 0x08, "field offset");
