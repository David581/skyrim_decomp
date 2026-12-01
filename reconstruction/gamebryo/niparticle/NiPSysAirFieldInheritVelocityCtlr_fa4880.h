// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiPSysAirFieldInheritVelocityCtlr, Functionfa4880, unk00..unk50, modifier: GUESS(low)
// NiPSysAirFieldInheritVelocityTarget, unk00..unk70, unk78, inheritVelocity: GUESS(low)
// kNiPSysAirFieldMaxValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Upper clamp bound stored in the image's read-only data (address in the listing).
extern float kNiPSysAirFieldMaxValue;

struct NiPSysAirFieldInheritVelocityTarget
{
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
    float         unk78;
    float         inheritVelocity;  // 7c
};
static_assert(offsetof(NiPSysAirFieldInheritVelocityTarget, inheritVelocity) == 0x7c, "inheritVelocity offset");

class NiPSysAirFieldInheritVelocityCtlr
{
public:
    void Functionfa4880(float a_value);  // 0xfa4880

    std::uint64_t                        unk00;
    std::uint64_t                        unk08;
    std::uint64_t                        unk10;
    std::uint64_t                        unk18;
    std::uint64_t                        unk20;
    std::uint64_t                        unk28;
    std::uint64_t                        unk30;
    std::uint64_t                        unk38;
    std::uint64_t                        unk40;
    std::uint64_t                        unk48;
    std::uint64_t                        unk50;
    NiPSysAirFieldInheritVelocityTarget* modifier;  // 58
};
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, modifier) == 0x58, "modifier offset");
