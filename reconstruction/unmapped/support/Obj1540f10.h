// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0x873020 (unmapped/leaves/Unk873020_873020); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1540f10, Obj1540f10::Function1540f10, unk00, unk20, unk28, unk60, a_value: GUESS(low) STANDIN; the owner class is not known
// unk08, unk10, unk18, unk30, unk38, unk40, unk48, unk50, unk58: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>


// A partial view of the class that owns the function. Its neighbour 0x1540ef0 (Obj1540ef0.h) sets the same two members.
class Obj1540f10
{
public:
    void Function1540f10(std::uint64_t a_value);  // compared: 0x1540f10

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
    std::uint32_t unk60;  // 60
};
static_assert(offsetof(Obj1540f10, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(Obj1540f10, unk60) == 0x60, "unk60 offset");
