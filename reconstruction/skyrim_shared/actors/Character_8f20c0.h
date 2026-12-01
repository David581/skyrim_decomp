// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Function8f20c0, Function6c8000, Function8f1b70: GUESS(low)
// ActorData, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70: GUESS(low)
// g_const2098, g_const20b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ActorData
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    float         unk70;  // 70
};
static_assert(offsetof(ActorData, unk70) == 0x70, "ActorData::unk70 offset");

extern const float g_const2098;
extern const float g_const20b0;

class Character
{
public:
    ActorData* Function6c8000();

    void Function8f20c0();

    static void Function8f1b70(float a_x, float a_y, float a_z);
};
