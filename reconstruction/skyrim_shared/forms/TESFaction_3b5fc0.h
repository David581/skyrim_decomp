// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction, RANK_DATA, RANK_DATA::maleRankTitle, RANK_DATA::femaleRankTitle, RANK_DATA::textureInsignia, TESTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RANK_DATA::RANK_DATA, Unk20d030, Unk20d030::Unk20d030, Unk20d030::~Unk20d030, Unk20d030::unk00, TESTexture::TESTexture, TESTexture::~TESTexture, TESTexture::unk00, TESTexture::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Unk20d030
{
public:
    Unk20d030();
    ~Unk20d030();

    std::uint64_t unk00;
};
static_assert(sizeof(Unk20d030) == 0x8, "Unk20d030 size");

class TESTexture
{
public:
    TESTexture();
    ~TESTexture();

    std::uint64_t unk00;
    std::uint64_t unk08;
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

struct RANK_DATA
{
    RANK_DATA();

    Unk20d030 maleRankTitle;
    Unk20d030 femaleRankTitle;
    TESTexture textureInsignia;
};
static_assert(offsetof(RANK_DATA, maleRankTitle) == 0x00, "RANK_DATA::maleRankTitle offset");
static_assert(offsetof(RANK_DATA, femaleRankTitle) == 0x08, "RANK_DATA::femaleRankTitle offset");
static_assert(offsetof(RANK_DATA, textureInsignia) == 0x10, "RANK_DATA::textureInsignia offset");
static_assert(sizeof(RANK_DATA) == 0x20, "RANK_DATA size");

class TESFaction
{
};
