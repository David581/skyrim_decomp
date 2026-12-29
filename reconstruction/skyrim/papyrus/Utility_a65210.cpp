// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the Utility body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the default recipe calls the floor routine instead of expanding it in place.
// 0xa65210 papyrus::Utility::GameTimeToString
// CI hash: 0xa65210 ?GameTimeToString@Utility@papyrus@@SA_NPEAVVM@@IPEAXM@Z
// Adapted bodies: papyrus::Utility::GameTimeToString from src/f4staging/f4blk_141450000_1_f5.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "Utility_a65210.h"

#include <cmath>

// The size of the text buffer.
constexpr std::size_t kTextSize = 120;

// A string script value holding the given text.
inline Variable MakeString(const BSFixedString& a_text)
{
    Variable result{ TypeInfo(TypeInfo::RawType::kString) };
    result.Function14906d0(a_text);
    return result;
}

// Hands the game time back to the waiting script as text.
bool papyrus::Utility::GameTimeToString(VM* a_vm, std::uint32_t a_stackId, void*, float a_gameTime)
{
    CalendarDate date;
    Calendar::GetDateFromDaysPassed(date, a_gameTime);
    const float hour = Calendar::GetHourFromDaysPassed(a_gameTime);
    const float minutes = Calendar::GetMinutesFromDaysPassed(a_gameTime);
    char text[kTextSize] = {};
    sprintf_s(text, kTextSize, kDateFormat_19b2470, date.GetMonth(), date.GetDay(), date.GetYear(), static_cast<std::uint32_t>(std::floor(hour)), static_cast<std::uint32_t>(std::floor(minutes)));
    a_vm->ReturnFromLatent(a_stackId, MakeString(BSFixedString(text)));
    return true;
}
