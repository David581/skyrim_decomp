// Source exposure: mixed (community headers; sibling names; the pinned image listing)
// Code origin: original reconstruction; member layout from the community declaration
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDynamicTriShape, dynamicData, dataSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResizeDynamicData, size, unk000, unk168: GUESS(low)
// NiFree, NiMalloc: GUESS(low); the FNV sibling declares both names, but the label checker does not resolve them
#pragma once
#include <cstddef>
#include <cstdint>

void NiFree(void* memory);
void* NiMalloc(std::size_t size);

class BSDynamicTriShape
{
public:
    void ResizeDynamicData(std::uint32_t size);

    std::uint8_t unk000[0x160];
    void* dynamicData;          // 160
    std::uint8_t unk168[0x8];   // 168
    std::uint32_t dataSize;     // 170
};
static_assert(offsetof(BSDynamicTriShape, dynamicData) == 0x160, "dynamicData offset");
static_assert(offsetof(BSDynamicTriShape, dataSize) == 0x170, "dataSize offset");
