// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSMovementType, TESForm: EXE_RTTI
// BGSMovementType::InitializeData, BSFixedString::BSFixedString, BSFixedString::operator=: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::~BSFixedString, chars, other, MovementSpeeds393410, MovementSpeeds393410::walk, MovementSpeeds393410::run, MovementData393410, kindName, directionSpeeds, turnRates, movement, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString(const char* chars);
    ~BSFixedString();

    BSFixedString& operator=(const BSFixedString& other);

    const char* chars;
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

// Walking and running speed along one direction.
struct MovementSpeeds393410
{
    float walk;
    float run;
};

struct MovementData393410
{
    // 00
    BSFixedString kindName;
    // 08: left, right, forward and back
    MovementSpeeds393410 directionSpeeds[0x4];
    // 28
    float turnRates[0x3];
};

class BGSMovementType : public TESForm
{
public:
    // Resets the movement data to an unnamed type with the default speeds.
    void InitializeData();

    // 20
    MovementData393410 movement;
};
static_assert(offsetof(BGSMovementType, movement) == 0x20, "data after the form header");
