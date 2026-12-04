// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerControls: EXE_RTTI
// PlayerControlsData, data, unk2B, unk070, unk0A0, unk088, BSTArray, size, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls::Function7ae8b0, PendingControlEntry, enabled, triggered, unk00, unk12, entries, pad0C, unk000, unk054: GUESS(low)
#pragma once

#include <cstdint>

template <class T>
struct BSTArray
{
    T* begin() { return size == 0 ? nullptr : entries; }
    T* end() { return size == 0 ? nullptr : entries + size; }

    T*            entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};

struct PendingControlEntry
{
    std::uint8_t unk00[0x10];  // 00
    bool         enabled;      // 10
    bool         triggered;    // 11
};

struct PlayerControlsData
{
    std::uint8_t unk00[0x2B];  // 00 input vectors and mode flags this unit does not touch
    std::uint8_t unk2B;        // 2B
    std::uint8_t unk2C[0x4];   // 2C
};

class PlayerControls
{
public:
    void Function7ae8b0();

    std::uint8_t                   unk000[0x24];  // 000 event sink bases and singleton
    PlayerControlsData             data;          // 024
    std::uint8_t                   unk054[0x1C];  // 054 handler array this unit does not touch
    BSTArray<PendingControlEntry*> unk070;        // 070
    std::uint8_t                   unk088[0x18];  // 088
    bool                           unk0A0;        // 0A0
};
