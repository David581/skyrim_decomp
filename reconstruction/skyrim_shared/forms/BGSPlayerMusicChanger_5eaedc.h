// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BGSPlayerMusicChanger, BGSPlayerMusicChanger::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPlayerMusicChangerPrimaryBase, BGSPlayerMusicChangerSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x8
#pragma once

#include <cstdint>

class BGSPlayerMusicChangerPrimaryBase
{
public:
    virtual ~BGSPlayerMusicChangerPrimaryBase();  // 00
};
static_assert(sizeof(BGSPlayerMusicChangerPrimaryBase) == 0x8, "BGSPlayerMusicChangerPrimaryBase size");

class BGSPlayerMusicChangerSecondaryBase
{
public:
    virtual ~BGSPlayerMusicChangerSecondaryBase();  // 00
};

class BGSPlayerMusicChanger : public BGSPlayerMusicChangerPrimaryBase, public BGSPlayerMusicChangerSecondaryBase
{
public:
    BGSPlayerMusicChanger();
    ~BGSPlayerMusicChanger() override;  // secondary-base entry at 0x8; body is BGSPlayerMusicChanger's destructor
};
