// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BGSProcedureSleep: EXE_RTTI
// Function4865c0, Unk45c380, Function45c380, SleepArgs, SleepOwner, SleepState, SleepBaseA, SleepBaseB, SleepTarget, SleepContext, unk00, unk08, unk10, unk20, args, target, context, owner, flag: GUESS(low)
// SleepArgs::state: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

struct SleepBaseA
{
    std::uint64_t unk00;
};

struct SleepBaseB
{
    std::uint64_t unk00;
};

// The object the lookup returns a secondary base subobject of.
struct SleepTarget : SleepBaseA, SleepBaseB
{
};

struct SleepContext
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    void* context;  // 10
};
static_assert(offsetof(SleepContext, context) == 0x10, "SleepContext::context position");

struct SleepState
{
    std::uint64_t unk00;
    SleepTarget* target;  // 08
    std::uint64_t unk10;
    std::uint64_t unk18;
    bool flag;            // 20
};
static_assert(offsetof(SleepState, target) == 0x8, "SleepState::target position");
static_assert(offsetof(SleepState, flag) == 0x20, "SleepState::flag position");

struct SleepArgs
{
    SleepContext* owner;  // 00
    SleepState* state;    // 08
};

class Unk45c380
{
public:
    SleepBaseB* Function45c380(std::uint32_t a_index, void* a_context);
};

class BGSProcedureSleep
{
public:
    void Function4865c0(SleepArgs* a_args);

    std::uint64_t unk00;
    Unk45c380 unk08;
};
static_assert(offsetof(BGSProcedureSleep, unk08) == 0x8, "BGSProcedureSleep::unk08 position");
