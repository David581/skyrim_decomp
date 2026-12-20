// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// TESIdleForm, TESIdleForm::Data, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleForm::InitializeData: CRASHLOGGER_PDB(59818@2026.10.24); TESIdleForm::InitializeData_140357560
// BSFixedString::BSFixedString, BSFixedString::~BSFixedString, BSFixedString::operator=: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedStringCI, GetDefaultIdleEventName, loopMin, loopMax, idleFlags, animationGroupSelection: STANDIN GUESS(low)
// replayDelay, idleData, parentIdle, previousIdle, animationFileName, animationEventName: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_data);  // external
    ~BSFixedString();  // external

    BSFixedString& operator=(const BSFixedString& a_rhs);  // external
    BSFixedString& operator=(BSFixedString&& a_rhs);  // external

    const char* data;
};

const BSFixedString& GetDefaultIdleEventName();  // external

class BSFixedStringCI : public BSFixedString
{
public:
    BSFixedStringCI()
        : BSFixedString(nullptr)
    {
        BSFixedString::operator=(GetDefaultIdleEventName());
    }

    BSFixedStringCI& operator=(const BSFixedStringCI&) = default;
};

struct TESIdleFormData
{
    std::int8_t loopMin;
    std::int8_t loopMax;
    std::uint8_t idleFlags;
    std::uint8_t animationGroupSelection;
    std::uint16_t replayDelay;
};

static_assert(sizeof(TESIdleFormData) == 6, "TESIdleFormData size");

class TESIdleForm
{
public:
    void InitializeData();  // compared: 0x3b6be0

    std::uint8_t pad00[0x28];
    TESIdleFormData idleData;
    std::uint8_t pad2E[0x0A];
    TESIdleForm* parentIdle;
    TESIdleForm* previousIdle;
    BSFixedString animationFileName;
    BSFixedStringCI animationEventName;
};

static_assert(offsetof(TESIdleForm, idleData) == 0x28, "TESIdleForm::idleData offset");
static_assert(offsetof(TESIdleForm, parentIdle) == 0x38, "TESIdleForm::parentIdle offset");
static_assert(offsetof(TESIdleForm, previousIdle) == 0x40, "TESIdleForm::previousIdle offset");
static_assert(offsetof(TESIdleForm, animationFileName) == 0x48, "TESIdleForm::animationFileName offset");
static_assert(offsetof(TESIdleForm, animationEventName) == 0x50, "TESIdleForm::animationEventName offset");
