// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSProcedureFollow, BGSProcedureFollow::Function46ea80: GUESS(low)
// BGSProcedureFollow::unk00, BGSProcedureFollow::unk08: GUESS(low)
// Unk45c380, Unk45c380::Function45c380: GUESS(low)
// BGSVisitProceduresInitActorLocation: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BGSVisitProceduresInitActorLocation::Function4964f0: GUESS(low)
// ProcedureContext46ea80, ProcedureContext46ea80::unk00, ProcedureContext46ea80::unk08, ProcedureContext46ea80::unk10: GUESS(low)
// Base0_46ea80, Base0_46ea80::unk00, Base1_46ea80, Base1_46ea80::unk00, Target46ea80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Base0_46ea80
{
    std::uint64_t unk00;
};

struct Base1_46ea80
{
    std::uint64_t unk00;
};

struct Target46ea80 : Base0_46ea80, Base1_46ea80
{
};

struct ProcedureContext46ea80
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    void* unk10;
};

class Unk45c380
{
public:
    Base1_46ea80* Function45c380(std::uint32_t index, void* context);
};

class BGSVisitProceduresInitActorLocation
{
public:
    void Function4964f0(Target46ea80* target);
};

class BGSProcedureFollow
{
public:
    void Function46ea80(ProcedureContext46ea80** contextHolder, BGSVisitProceduresInitActorLocation* visitor);

    std::uint64_t unk00;
    Unk45c380 unk08;
};

static_assert(offsetof(ProcedureContext46ea80, unk10) == 0x10, "ProcedureContext46ea80::unk10 offset");
static_assert(offsetof(BGSProcedureFollow, unk08) == 0x08, "BGSProcedureFollow::unk08 offset");
