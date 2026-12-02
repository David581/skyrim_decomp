// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESObjectREFR, Function302ec0, Callee140165560: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR
{
public:
    static void Callee140165560(void* a_obj);  // 0x140165560

    void* Function302ec0(void* a_arg);  // 0x302ec0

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
};
static_assert(offsetof(TESObjectREFR, unk70) == 0x70, "unk70 offset");
