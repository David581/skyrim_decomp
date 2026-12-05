// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxSprite, GFxSprite::parentClip, GFxSprite::unk310: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite::Functiond60e70, GFxSprite::gap00, GFxSprite::gap38, GFxSprite::spriteView, GFxSprite::gapA0, SpriteViewd60e70, SpriteViewd60e70::Functiond14840, SpriteViewd60e70::unk00, FrameRecordd60e70, FrameRecordd60e70::gap00, FrameRecordd60e70::value24, start: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxSprite;

// Interface subobject that yields its owning sprite, or null when the owner is not a sprite.
class SpriteViewd60e70
{
public:
    GFxSprite* Functiond14840();

    std::uint64_t unk00;
};

struct FrameRecordd60e70
{
    std::uint8_t gap00[0x24];
    // 24
    std::uint32_t value24;
};

class GFxSprite
{
public:
    // Walks up the parent clips and returns the value recorded by the first sprite that has a record.
    static std::uint32_t Functiond60e70(GFxSprite* start);

    std::uint8_t gap00[0x30];
    // 30
    GFxSprite* parentClip;
    std::uint8_t gap38[0x60];
    // 98
    SpriteViewd60e70 spriteView;
    std::uint8_t gapA0[0x270];
    // 310
    FrameRecordd60e70* unk310;
};

static_assert(0x30 == offsetof(GFxSprite, parentClip), "parent clip pointer sits at 0x30");
static_assert(0x98 == offsetof(GFxSprite, spriteView), "interface subobject sits at 0x98");
static_assert(0x310 == offsetof(GFxSprite, unk310), "record pointer sits at 0x310");
