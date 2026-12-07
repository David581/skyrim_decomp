// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, PlayerCharacter::GetTintMask, TintMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal views
// PlayerCharacter::tintMasks, TintMask::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offsets are read from the listing
// TintMaskList, TintMaskList::data, TintMaskList::capacity, TintMaskList::size, TintMask::unk00, unk0C, unk14: GUESS(low)
// PlayerCharacter::unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class TintMask
{
public:
    std::uint8_t  unk00[0x10];
    std::uint32_t type;
    std::uint32_t unk14;
};
static_assert(sizeof(TintMask) == 0x18, "tint mask size");

struct TintMaskList
{
    TintMask**    data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;
};

class PlayerCharacter
{
public:
    // The nth tint mask of a kind, counted in list order; null when there are fewer.
    TintMask* GetTintMask(std::uint32_t tintType, std::uint32_t index);

    std::uint8_t unk00[0xB20];
    TintMaskList tintMasks;
};
