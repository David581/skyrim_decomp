// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot::GetVisible: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::timeline: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low)
// GFxSprite::Slot00, GFxSprite::Slot01, GFxSprite::Slot02, GFxSprite::Slot03, GFxSprite::Slot04: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxSprite
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool Slot04();
};

class GFxMovieRoot
{
public:
    bool GetVisible();  // compared: 0xd498a0

    std::uint8_t unk00[0x58];
    GFxSprite* timeline;
};
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "timeline sits at 0x58");
