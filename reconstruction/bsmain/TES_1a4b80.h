// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TESObjectCELL, bhkWorld: EXE_RTTI
// interiorCell, GetbhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::SaveHavokWorld1a4b80, bhkWorld::Function104dea0, g_tes32303b8, g_exteriorHavokWorld21a0598, g_havokFileSuffix17f40f4, baseName, path, world, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class bhkWorld
{
public:
    // Guess: writes the physics world to the file at the path.
    void Function104dea0(const char* path);
};

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;
};

class TES;

extern TES* g_tes32303b8;
// Guess: where the physics world of the exterior is kept.
extern bhkWorld** g_exteriorHavokWorld21a0598;
// Guess: the file name suffix of a saved physics world.
extern const char g_havokFileSuffix17f40f4[];

class TES
{
public:
    // Guess: saves the physics world of the current interior cell, or of the exterior, to a file named
    // after the base name; the receiver is not read, the singleton is.
    void SaveHavokWorld1a4b80(const char* baseName);

    std::uint8_t   unk000[0xC0];
    // C0
    TESObjectCELL* interiorCell;
};
static_assert(0xC0 == offsetof(TES, interiorCell), "the interior cell");
