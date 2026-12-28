// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Setting::GetSInt, i, f: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function421550, HasSteps_421550, SettingValue, settingValue, settingName, g_baseSetting_421550, g_stepSetting_421550, a_count: GUESS(low)
#pragma once

#include <cstdint>

// A setting entry storing a scalar value union and a name pointer behind a virtual table.
class Setting
{
public:
    virtual ~Setting();

    // Returns the signed integer view of the stored setting value.
    std::int32_t GetSInt() const { return settingValue.i; }

    union SettingValue
    {
        std::int32_t i;
        float        f;
    };

    // 0x08
    SettingValue settingValue;
    const char*  settingName;
};
static_assert(sizeof(Setting) == 0x18, "Setting is 0x18 bytes");

extern Setting g_baseSetting_421550;  // base term of the arithmetic progression
extern Setting g_stepSetting_421550;  // increment added to each successive term

// Returns whether a_count has at least one progression term to sum.
inline bool HasSteps_421550(std::int32_t a_count)
{
    return a_count > 1;
}

std::int32_t Function421550(std::int32_t a_count);  // compared: 0x421550
