// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_131dd50, Item_131dd50, Obj_131dd50, g_3356368: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Item_131dd50
{
    std::uint8_t unk00[0x8];  // 00
    std::uint8_t field08;     // 08
};
static_assert(offsetof(Item_131dd50, field08) == 0x8, "field08 offset");

extern void* (*g_3356368)(std::size_t a_size);

struct Obj_131dd50
{
    Obj_131dd50* Init(
        std::shared_ptr<void> a_sp,
        void* a_p2,
        void* a_p3,
        std::uint64_t a_p4,
        std::uint64_t a_p5);  // external: 0x13b04f0
};

class Function_131dd50
{
public:
    static Obj_131dd50* Function131dd50(
        const std::shared_ptr<void>& a_sp,
        void** a_p2,
        Item_131dd50** a_p3,
        std::uint64_t a_p4,
        std::uint64_t a_p5);  // compared: 0x131dd50
};
