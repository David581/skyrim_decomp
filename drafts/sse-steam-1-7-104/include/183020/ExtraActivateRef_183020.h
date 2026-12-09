// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ExtraActivateRef: EXE_RTTI
// Function183020, TESObjectREFR, ActivateEntryStand, ActivateNodeStand, GetHandle2f60c0, handle, delay, item, next, unk00, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR
{
public:
    void GetHandle2f60c0(std::uint32_t& outHandle);
};

struct ActivateEntryStand
{
    std::uint32_t handle;
    float delay;
};

struct ActivateNodeStand
{
    ActivateEntryStand* item;
    ActivateNodeStand* next;
};

class ExtraActivateRef
{
public:
    ActivateEntryStand* Function183020(TESObjectREFR* refr);

    std::uint8_t unk00[0x10];
    ActivateNodeStand entries;
};
static_assert(offsetof(ExtraActivateRef, entries) == 0x10, "entries sit at 0x10");
