// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementPlannerAgentWarp, Function7a9310, unk90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementPlannerAgentWarp
{
public:
    void Function7a9310();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    void* unk90; // cleared by Function7a9310
};

static_assert(offsetof(MovementPlannerAgentWarp, unk90) == 0x90, "unk90 offset");
