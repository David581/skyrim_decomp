// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSMusicPaletteTrack, BGSMusicPaletteTrack::BGSMusicPaletteTrack, BGSMusicPaletteBase, BGSMusicPaletteSub, sub10, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSMusicPaletteBase
{
public:
    BGSMusicPaletteBase();
    ~BGSMusicPaletteBase();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class BGSMusicPaletteSub
{
public:
    BGSMusicPaletteSub();

    std::uint64_t unk00;  // 00
};

class BGSMusicPaletteTrack : public BGSMusicPaletteBase
{
public:
    BGSMusicPaletteTrack();

    BGSMusicPaletteSub sub10;  // 10
};
static_assert(offsetof(BGSMusicPaletteTrack, sub10) == 0x10, "sub10 offset");
