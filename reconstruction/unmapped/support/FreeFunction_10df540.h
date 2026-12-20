// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function10df540: GUESS(low)
#pragma once

#include <cstdint>
struct ResolvedNode
{
    std::uint8_t unk00[16];  // 0x00
    void* value;             // 0x10
};

struct WrapperOwner10df540
{
    std::uint8_t unk00[16];  // 0x00
    void* child;             // 0x10
};

ResolvedNode* ResolveChild10df540(void* child);  // rva: 0xb98910

void* Function10df540(const WrapperOwner10df540* owner);  // compared: 0x10df540
