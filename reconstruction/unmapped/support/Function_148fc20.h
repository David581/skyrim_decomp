// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_148fc20, Page_148fc20, Helper_ce3f90, unk00, unk0c, unk10, nodeHead, unk00_p, arr, count: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Page_148fc20
{
    std::uint8_t unk00_p[0x30];
    Page_148fc20* arr[7];
    std::uint32_t count;
};
static_assert(offsetof(Page_148fc20, arr) == 0x30, "arr offset");
static_assert(offsetof(Page_148fc20, count) == 0x68, "count offset");

void Helper_ce3f90(void* a_self, void* a_block);

class Function_148fc20
{
public:
    void Function148fc20(Page_148fc20** a_slot, void* a_unused, bool a_free);  // compared: 0x148fc20

    std::uint8_t unk00[0xc];
    std::int32_t unk0c;
    std::uint64_t unk10;
    Page_148fc20* nodeHead;
};
static_assert(offsetof(Function_148fc20, unk0c) == 0xc, "unk0c offset");
static_assert(offsetof(Function_148fc20, nodeHead) == 0x18, "nodeHead offset");
