// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionc1ece0, Blockc1ece0, unk0C: GUESS(low) STANDIN; the block is a single object of the process
// g_unk3271430, Objc1ecb0, Functionc1ecb0, hkMemoryRouter, hkMemoryAllocator, TlsGetValue, g_hkMemoryRouterTlsSlot: declared and labelled in the included merged headers
// unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstdint>

#include "../../bshavok/hkReferencedObjectInlineView.h"
#include "Objc1ecb0.h"
#include "Objc1edb0.h"

// The object with its full size; the merged class ends at the last field its initialiser sets.
struct Blockc1ece0 : Objc1ecb0
{
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
};
static_assert(sizeof(Blockc1ece0) == 0x3C, "Blockc1ece0 size");

// Replaces the block of the process by a new, empty one.
void Functionc1ece0();  // compared: 0xc1ece0
