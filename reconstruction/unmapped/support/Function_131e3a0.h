// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of matched 0x131dd50 (unmapped/support/Function_131dd50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_131e3a0, Item_131e3a0, Obj_131e3a0, g_3356368, field08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Item_131e3a0
{
    std::uint8_t unk00[0x8];  // 00
    std::uint8_t field08;     // 08
};
static_assert(offsetof(Item_131e3a0, field08) == 0x8, "field08 offset");

extern void* (*g_3356368)(std::size_t a_size);

struct Obj_131e3a0
{
    Obj_131e3a0* Init(
        std::shared_ptr<void> a_sp,
        void* a_p2,
        void* a_p3,
        std::uint64_t a_p4,
        std::uint64_t a_p5);  // external: 0x13b04f0
};

class Function_131e3a0
{
public:
    static Obj_131e3a0* Function131e3a0(
        const std::shared_ptr<void>& a_sp,
        void** a_p2,
        Item_131e3a0** a_p3,
        std::uint64_t a_p4,
        std::uint64_t a_p5);  // compared: 0x131e3a0
};
