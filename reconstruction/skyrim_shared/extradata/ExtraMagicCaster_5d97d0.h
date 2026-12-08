// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraMagicCaster, BSExtraData, MagicCaster, MagicItem: EXE_RTTI
// next, sounds, desiredTarget, pad24, currentSpell, state, castingTimer, currentSpellCost, magnitudeOverride, nextTargetUpdate, projectileTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SoundArray, SoundArray::data, SoundArray::capacity, SoundArray::pad0C, SoundArray::size, SoundArray::pad14, MagicCaster::~MagicCaster: GUESS(low)
#pragma once

#include <cstdint>

class MagicItem;

// The caster's array of playing sound handles.
struct SoundArray
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};

class MagicCaster
{
public:
    virtual ~MagicCaster();

    SoundArray    sounds;             // 08
    std::uint32_t desiredTarget;      // 20
    std::uint32_t pad24;              // 24
    MagicItem*    currentSpell;       // 28
    // offset 0x30
    std::uint32_t state;
    float         castingTimer;       // 34
    float         currentSpellCost;   // 38
    float         magnitudeOverride;  // 3C
    float         nextTargetUpdate;   // 40
    float         projectileTimer;    // 44
};

class BSExtraData
{
public:
    BSExtraData();
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};

class ExtraMagicCaster : public BSExtraData, public MagicCaster
{
public:
    ExtraMagicCaster();
};
static_assert(sizeof(ExtraMagicCaster) == 0x58, "the deleting destructor frees 0x58 bytes");
