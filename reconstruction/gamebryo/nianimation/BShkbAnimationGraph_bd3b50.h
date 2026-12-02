// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BShkbAnimationGraph, Functionbd3b50, Functionac8e10: GUESS(low)
// unk00 through unkE8, unkF0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Callee at 0xac8e10, name guessed: GUESS(low)
void Functionac8e10(void* a_ptr);

class BShkbAnimationGraph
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
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    void*         unkF0;  // F0

    void Functionbd3b50();  // 0xbd3b50
};
static_assert(offsetof(BShkbAnimationGraph, unkF0) == 0xF0, "BShkbAnimationGraph::unkF0 offset");
