// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNullImplGameSound: EXE_RTTI
// BSGameSound, BSGameSound::Unk_15: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGameSound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk5C: GUESS(low); the 32-bit flag word inside the community's unk58 slot
#pragma once

#include <cstdint>

class BSGameSound
{
public:
    // ~BSGameSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the only virtual kept in this partial view
    virtual ~BSGameSound();

    // unk08: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); widened to cover the members up to the flag word
    std::uint8_t unk08[0x54];  // 08
    // volatile: sound state flags, set by game code and read back by the audio update.
    volatile std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BSGameSound) == 0x60, "BSGameSound view size differs from the measured member offset");

// BSNullImplGameSound: the null implementation's override of BSGameSound slot 15.
class BSNullImplGameSound : public BSGameSound
{
public:
    void Unk_15();
};
