// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// UISaveLoadManager, Function98f8e0: GUESS(low)
// UISaveLoadSubobject, Function5759c0: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, member30, flag60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UISaveLoadSubobject
{
public:
    void Function5759c0();  // 00

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

class UISaveLoadManager
{
public:
    void Function98f8e0(std::uint64_t a_unused, bool a_value);

    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    std::uint64_t unk20;          // 20
    std::uint64_t unk28;          // 28
    UISaveLoadSubobject member30; // 30
    bool flag60;                  // 60
};
static_assert(offsetof(UISaveLoadManager, member30) == 0x30, "member30 offset");
static_assert(offsetof(UISaveLoadManager, flag60) == 0x60, "flag60 offset");
