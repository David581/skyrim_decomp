// Source exposure: mixed (sibling names; community headers; sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESObjectCELL, Setting, Setting::GetUInt, Setting::data, Setting::Data, Data::u, Setting::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL, Setting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members this function reads
// TESObjectCELL::iHoursToRespawnCell, TESObjectCELL::iHoursToRespawnCellCleared: SYMBOLS(tesv-2013-map)
// isCellReset: CRASHLOGGER_PDB(59818@2026.10.24); the function name only, without an owner class
// TESObjectCELL::isCellReset: GUESS(low); owner inferred because the function reads the two TESObjectCELL settings
// a_currentHours, a_lastReset, a_cleared, hours, result: GUESS(low)
// TESObjectCELL, Setting: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); not taken from it
#pragma once

#include <cstdint>

class Setting
{
public:
    union Data
    {
        std::uint32_t u;
    };

    virtual ~Setting();  // 00

    // Returns the value as an unsigned integer.
    std::uint32_t GetUInt() const { return data.u; }

    Data        data;  // 08
    const char* name;  // 10
};

class TESObjectCELL
{
public:
    static bool isCellReset(std::uint32_t a_currentHours, std::uint32_t a_lastReset, bool a_cleared);

protected:
    static Setting iHoursToRespawnCell;
    static Setting iHoursToRespawnCellCleared;
};
