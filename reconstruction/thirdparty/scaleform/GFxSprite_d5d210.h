// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxSprite, GFxSprite::unk320: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite::Functiond5d210, GFxSprite::Functiond5b600, GFxSprite::gap00, SpriteHelperd5d210, SpriteHelperd5d210::Functione072d0, ArgumentAd5d210, ArgumentBd5d210, code, first, second, enable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ArgumentAd5d210;
class ArgumentBd5d210;

class SpriteHelperd5d210
{
public:
    void Functione072d0(std::uint32_t code, ArgumentAd5d210* first, ArgumentBd5d210* second);
};

class GFxSprite
{
public:
    void Functiond5d210(std::uint32_t code, ArgumentAd5d210* first, ArgumentBd5d210* second);
    void Functiond5b600(bool enable);

    std::uint8_t gap00[0x320];
    // 320
    SpriteHelperd5d210* unk320;
};

static_assert(0x320 == offsetof(GFxSprite, unk320), "helper pointer sits at 0x320");
