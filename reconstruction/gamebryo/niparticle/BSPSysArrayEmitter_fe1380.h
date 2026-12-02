// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSPSysArrayEmitter, Functionfe1380: GUESS(low)
// BSPSysArrayEmitter80, Functionfe1df0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSPSysArrayEmitter80
{
public:
    void Functionfe1df0();  // 00
};

class BSPSysArrayEmitter
{
public:
    void Functionfe1380();  // 00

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
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78

    BSPSysArrayEmitter80 sub80;  // 80
};
static_assert(offsetof(BSPSysArrayEmitter, sub80) == 0x80, "sub80 offset");
