// Source exposure: binary-analysis
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x1273e0 (unmapped/support/ItemList1273e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Item1137d0, ItemList1137d0: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>

struct Item1137d0
{
    std::uint8_t unk00;  // 0x00
};

struct ItemList1137d0
{
    ~ItemList1137d0();  // compared: 0x1137d0

    std::vector<Item1137d0*> items;  // 0x00
};
