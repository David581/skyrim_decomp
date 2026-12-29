// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkControlsModifier_b27890: EXE_RTTI STANDIN; hkbFootIkControlsModifier, whose merged header has no members for the block at 50
// sub_140A4B8F0, sub_140A4B970: CRASHLOGGER_PDB(59818@2026.10.24); placeholder names of the PDB
// Track_b27890, capacity, count, dataOffset, unk06, weight, unk0C, TrackBlock_b27890, unk00, trackCount, unk08, tracks, Output_b27890, block: GUESS(low); the generator output's tracks, as far as this function reads them
// kFootIkControls, kGainCount, gains, unk08, a_output, a_legs, a_legCount, Leg_b27890: GUESS(low)
// unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

struct Leg_b27890;

// The header of one output track.
struct Track_b27890
{
    std::int16_t  capacity;    // 00
    std::int16_t  count;       // 02
    std::int16_t  dataOffset;  // 04
    std::int16_t  unk06;       // 06
    float         weight;      // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(Track_b27890) == 0x10, "Track_b27890 size");

// The track headers; the data of each track lies dataOffset bytes after the start of the block.
struct TrackBlock_b27890
{
    std::int32_t  unk00;       // 00
    std::int32_t  trackCount;  // 04
    std::uint64_t unk08;       // 08
    Track_b27890  tracks[12];  // 10
};
static_assert(offsetof(TrackBlock_b27890, tracks) == 0x10, "TrackBlock_b27890::tracks offset");

struct Output_b27890
{
    TrackBlock_b27890* block;  // 00
};

class hkbFootIkControlsModifier_b27890
{
public:
    static constexpr std::int32_t kFootIkControls = 11;
    static constexpr std::int32_t kGainCount = 12;

    void sub_140A4B8F0(Output_b27890& a_output, Leg_b27890* a_legs, std::int32_t a_legCount);  // compared: 0xb27890

    void sub_140A4B970(Leg_b27890* a_legs, std::int32_t a_legCount);  // callee at 0xb27910

    std::uint64_t unk00;              // 00
    std::uint64_t unk08;              // 08
    std::uint64_t unk10;              // 10
    std::uint64_t unk18;              // 18
    std::uint64_t unk20;              // 20
    std::uint64_t unk28;              // 28
    std::uint64_t unk30;              // 30
    std::uint64_t unk38;              // 38
    std::uint64_t unk40;              // 40
    std::uint64_t unk48;              // 48
    float         gains[kGainCount];  // 50
};
static_assert(offsetof(hkbFootIkControlsModifier_b27890, gains) == 0x50, "gains offset");
