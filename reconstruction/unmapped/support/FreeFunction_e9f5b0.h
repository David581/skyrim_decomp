// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe9f5b0 Functione9f5b0
// Adapted bodies: none
// Functione9f5b0, SlotTarget_e9f5b0, SlotEntry_e9f5b0, TableOwner_e9f5b0, Selector_e9f5b0, target_00, width_00, height_04, GetEntries, owner_08, index_10, vfn_00, vfn_01, vfn_02: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct SlotTarget_e9f5b0
{
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02(std::uint32_t a_width, std::uint32_t a_height, std::uint32_t a_mode, std::uint32_t a_flags, std::uint32_t a_depth);
};

struct SlotEntry_e9f5b0
{
    SlotTarget_e9f5b0* target_00;
    std::uint8_t unk_08[0x20];
};

struct TableOwner_e9f5b0
{
    // The entries stand right behind this header; how many there are is not known.
    SlotEntry_e9f5b0* GetEntries() { return reinterpret_cast<SlotEntry_e9f5b0*>(this + 1); }

    std::uint32_t width_00;
    std::uint32_t height_04;
    std::uint8_t unk_08[0x50];
};
static_assert(sizeof(TableOwner_e9f5b0) == 0x58, "TableOwner_e9f5b0 size");

struct Selector_e9f5b0
{
    std::uint8_t unk_00[0x8];
    TableOwner_e9f5b0* owner_08;
    std::uint32_t index_10;
};

void Functione9f5b0(Selector_e9f5b0* a_selector);
