// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// AIProcess, AIProcess::SetProcessLevelLow, AIProcess::middleLow, AIProcess::middleHigh: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::high, AIProcess::cachedValues, AIProcess::processLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleLowProcessData, MiddleHighProcessData, HighProcessData, CachedValues: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct MiddleLowProcessData
{
    std::uint32_t data;
};

static_assert(sizeof(MiddleLowProcessData) == 0x04, "MiddleLowProcessData size");

struct MiddleHighProcessData
{
    ~MiddleHighProcessData();  // external

    std::uint8_t data[0x338];
};

static_assert(sizeof(MiddleHighProcessData) == 0x338, "MiddleHighProcessData size");

struct HighProcessData
{
    ~HighProcessData();  // external

    std::uint8_t data[0x478];
};

static_assert(sizeof(HighProcessData) == 0x478, "HighProcessData size");

struct CachedValues
{
    ~CachedValues();  // external

    std::uint8_t data[0x60];
};

static_assert(sizeof(CachedValues) == 0x60, "CachedValues size");

class AIProcess
{
public:
    void SetProcessLevelLow();  // compared: 0x6f0750

    MiddleLowProcessData* middleLow;
    MiddleHighProcessData* middleHigh;
    HighProcessData* high;
    std::uint8_t pad18[0x38];
    CachedValues* cachedValues;
    std::uint8_t pad58[0xDF];
    std::uint8_t processLevel;
};

static_assert(offsetof(AIProcess, middleLow) == 0x00, "AIProcess::middleLow offset");
static_assert(offsetof(AIProcess, middleHigh) == 0x08, "AIProcess::middleHigh offset");
static_assert(offsetof(AIProcess, high) == 0x10, "AIProcess::high offset");
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "AIProcess::cachedValues offset");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");
