// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementAgentPathFollowerStandard, Function11cd110, PrimaryPart, Slot0, Slot1, pad08, MovementAgentPathFollowerStandardCombined: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for the primary subobject that precedes this class inside the full object.
class PrimaryPart
{
public:
    virtual std::uint64_t Slot0();  // 00
    virtual std::uint64_t Slot1();  // 01

    std::uint64_t pad08[2];  // 08
};
static_assert(sizeof(PrimaryPart) == 0x18, "PrimaryPart size");

class MovementAgentPathFollowerStandard
{
public:
    std::uint64_t Function11cd110();
};

class MovementAgentPathFollowerStandardCombined : public PrimaryPart, public MovementAgentPathFollowerStandard
{
};
