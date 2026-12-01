// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiPSysColorModifier, Functionfaa290: GUESS(low)
// Functionfa0f00, Functionfaa820: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Helper called on the object before the forwarding call.
void Functionfa0f00(void* a_this);
// Forwarding target; receives the argument and the object's field at 0x30.
void Functionfaa820(void* a_arg, void* a_value);

class NiPSysColorModifier
{
public:
    void Functionfaa290(void* a_arg);  // 00 (member, see .cpp)

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    void*         unk30;  // 30
};
static_assert(offsetof(NiPSysColorModifier, unk30) == 0x30, "NiPSysColorModifier unk30 offset");
