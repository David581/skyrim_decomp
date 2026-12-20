// Source exposure: mixed (pinned-image observations; community declarations).
// Code origin: original; target observations and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStandardSoundDef, BGSSoundDescriptor, BSISoundDescriptor: CRASHLOGGER_PDB(59818@2026.10.24)
// SoundPlaybackCharacteristics, frequencyShift, frequencyVariance, priority, dbVariance, staticAttenuation: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIPlaybackCharacteristics, BGSSoundDescriptor::unk08, BGSSoundDescriptor::unk10: GUESS(low)
// SoundFileStorage, SoundFileCount, SoundFileArray, soundFiles, conditions, outputModel, lengthCharacteristics, unk54, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor() = default;
};

class BGSSoundDescriptor : public BSISoundDescriptor
{
public:
    BGSSoundDescriptor()
        : unk08(nullptr), unk10(0)
    {
    }
    virtual ~BGSSoundDescriptor();

    void*         unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t pad14;  // 14
};
static_assert(sizeof(BGSSoundDescriptor) == 0x18, "BGSSoundDescriptor size");

// Backing store of the sound-file list; built and torn down out of line.
class SoundFileStorage
{
public:
    SoundFileStorage();
    ~SoundFileStorage();

    std::uint64_t unk00[2];
};

// Element counters of the sound-file list; built and torn down out of line.
class SoundFileCount
{
public:
    SoundFileCount();

    std::uint64_t unk00;
};

class SoundFileArray
{
public:
    SoundFileStorage storage;  // 00
    SoundFileCount   count;    // 10
};

class BSIPlaybackCharacteristics
{
public:
    virtual ~BSIPlaybackCharacteristics() = default;
};

class SoundPlaybackCharacteristics : public BSIPlaybackCharacteristics
{
public:
    SoundPlaybackCharacteristics()
        : frequencyShift(0), frequencyVariance(0), priority(0x80), dbVariance(0), staticAttenuation(0)
    {
    }

    std::uint8_t  frequencyShift;     // 08
    std::uint8_t  frequencyVariance;  // 09
    std::uint8_t  priority;           // 0A
    std::uint8_t  dbVariance;         // 0B
    std::uint16_t staticAttenuation;  // 0C
};

struct LengthCharacteristics
{
    LengthCharacteristics()
        : value(0)
    {
    }

    std::uint32_t value;
};

class BGSStandardSoundDef : public BGSSoundDescriptor
{
public:
    BGSStandardSoundDef();  // compared: 0x32bcc0
    virtual ~BGSStandardSoundDef();

    SoundFileArray               soundFiles;                // 18
    SoundPlaybackCharacteristics soundCharacteristics;      // 30
    void*                        conditions;                // 40
    void*                        outputModel;               // 48
    LengthCharacteristics        lengthCharacteristics;     // 50
    std::int32_t                 unk54;                     // 54
};
static_assert(offsetof(BGSStandardSoundDef, soundCharacteristics) == 0x30, "soundCharacteristics offset");
static_assert(sizeof(BGSStandardSoundDef) == 0x58, "BGSStandardSoundDef size");
