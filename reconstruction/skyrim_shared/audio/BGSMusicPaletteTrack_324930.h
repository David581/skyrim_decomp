// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMusicPaletteTrack, BGSMusicTrack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMusicPaletteTrack::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// PaletteTrackSlot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PaletteTrackSlot
{
    PaletteTrackSlot();   // external: 0x140325320
    ~PaletteTrackSlot();  // external: 0x1403252B0

    std::uint8_t pad00[0x18];
};
static_assert(sizeof(PaletteTrackSlot) == 0x18, "layout");

class BGSMusicTrack
{
public:
    BGSMusicTrack();           // external: 0x140326D30
    virtual ~BGSMusicTrack();  // external: 0x140326D50

    std::uint8_t pad08[0x18];
};
static_assert(sizeof(BGSMusicTrack) == 0x20, "layout");

class BGSMusicPaletteTrack : public BGSMusicTrack
{
public:
    BGSMusicPaletteTrack();  // compared: 0x324930

    PaletteTrackSlot slots[3];  // +0x20
    std::int64_t field68;       // +0x68
    std::int32_t field70;       // +0x70
    std::uint32_t field74;      // +0x74
    std::uint32_t field78;      // +0x78
    std::uint32_t pad7C;        // +0x7C
    std::uint64_t field80;      // +0x80
    std::uint64_t field88;      // +0x88
};
static_assert(offsetof(BGSMusicPaletteTrack, slots) == 0x20, "layout");
static_assert(offsetof(BGSMusicPaletteTrack, field68) == 0x68, "layout");
static_assert(offsetof(BGSMusicPaletteTrack, field74) == 0x74, "layout");
static_assert(offsetof(BGSMusicPaletteTrack, field80) == 0x80, "layout");
