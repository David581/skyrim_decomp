// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementHandlerAgentSpeedPassThrough, Function122bf90: GUESS(low)
// MovementSpeedPair, MovementSpeedSource, MovementSpeedDest, source, dest, speed, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MovementSpeedSource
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
    std::uint32_t unk48;  // 48
    std::uint32_t speed;  // 4C
};
static_assert(offsetof(MovementSpeedSource, speed) == 0x4C, "MovementSpeedSource::speed");

struct MovementSpeedDest
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t speed;  // 0C
};
static_assert(offsetof(MovementSpeedDest, speed) == 0x0C, "MovementSpeedDest::speed");

struct MovementSpeedPair
{
    MovementSpeedSource* source;  // 00
    MovementSpeedDest*   dest;    // 08
};

class MovementHandlerAgentSpeedPassThrough
{
public:
    static void Function122bf90(void* a_unused, MovementSpeedPair* a_pair);  // 00
};
