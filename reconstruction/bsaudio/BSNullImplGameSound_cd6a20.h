// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0xcd6a20 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// BSNullImplGameSound: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNullImplGameSound::BSNullImplGameSound: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGameSound, g_defaultSoundVec, vecC8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SoundVec3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern SoundVec3 g_defaultSoundVec;  // external

class BSGameSound
{
public:
    BSGameSound();  // external
    virtual ~BSGameSound();  // 00

    std::uint8_t unknown08[0xC0];  // 08
};
static_assert(sizeof(BSGameSound) == 0xC8, "BSGameSound size");

class BSNullImplGameSound : public BSGameSound
{
public:
    BSNullImplGameSound();  // compared: 0xcd6a20

    SoundVec3 vecC8;  // C8
};
static_assert(offsetof(BSNullImplGameSound, vecC8) == 0xC8, "vecC8 offset");
