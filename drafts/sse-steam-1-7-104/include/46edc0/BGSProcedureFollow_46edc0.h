// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BGSProcedureFollow: EXE_RTTI
// Function46edc0, Unk45c380, Function45c380, ProcedureContext, ProcedureTarget, ProcedureActor, Function6acc10, Function6abc90, TestBit, unk00, unk08, unk10, flags, actor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// TestBit: GUESS(low); a flag bit test by bit index, taking the word by value.
inline bool TestBit(std::uint8_t a_flags, std::uint32_t a_bit)
{
    a_flags >>= a_bit;
    return (a_flags & 1) != 0;
}

class ProcedureActor
{
public:
    bool Function6acc10();
    void Function6abc90();
};

struct ProcedureTarget
{
    std::uint8_t unk00[8];
    std::uint8_t flags;
};
static_assert(offsetof(ProcedureTarget, flags) == 0x8, "ProcedureTarget::flags position");

struct ProcedureContext
{
    ProcedureActor* actor;
    std::uint64_t unk08;
    void* unk10;
};
static_assert(offsetof(ProcedureContext, unk10) == 0x10, "ProcedureContext::unk10 position");

class Unk45c380
{
public:
    ProcedureTarget* Function45c380(std::uint32_t a_index, void* a_context);
};

class BGSProcedureFollow
{
public:
    void Function46edc0(ProcedureContext** a_context);

    std::uint64_t unk00;
    Unk45c380 unk08;
};
static_assert(offsetof(BGSProcedureFollow, unk08) == 0x8, "BGSProcedureFollow::unk08 position");
