// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ActorProcess, Function724330, SetCachedFlag, ReadFlagFromSubobject, unk00..unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorProcess
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38

    static void Function724330(void* a_unused, ActorProcess* a_actor);

    void SetCachedFlag(bool a_flag);
};
static_assert(offsetof(ActorProcess, unk38) == 0x38, "ActorProcess::unk38 offset");

void ReadFlagFromSubobject(void* a_sub, bool* a_out);
