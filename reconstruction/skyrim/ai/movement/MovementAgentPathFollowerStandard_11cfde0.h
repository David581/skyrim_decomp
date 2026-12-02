// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementAgentPathFollowerStandard, Function11cfde0, PrimaryPart, Combined, Slot0, Slot1, pad08: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for the primary subobject that precedes this class inside the full object.
class PrimaryPart
{
public:
    virtual std::uint64_t Slot0();  // 00
    virtual std::uint64_t Slot1();  // 01

    std::uint64_t pad08[7];  // 08
};
static_assert(sizeof(PrimaryPart) == 0x40, "PrimaryPart size");

class MovementAgentPathFollowerStandard
{
public:
    virtual void Function11cfde0x();  // 00
    std::uint64_t Function11cfde0();
};

class MovementAgentPathFollowerStandardCombined : public PrimaryPart, public MovementAgentPathFollowerStandard
{
};
