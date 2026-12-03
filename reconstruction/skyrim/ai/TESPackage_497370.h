// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, TESDataHandler, formID, packData, packFlags, PACKAGE_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::IsFormIDCreated: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage::Function497370, TESDataHandler::singleton, kFlag800, pad00, pad18: GUESS(low)
#pragma once

#include <cstdint>

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    bool IsFormIDCreated(std::uint32_t a_formID);
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 00
};

class TESPackage
{
public:
    static constexpr std::uint32_t kFlag800 = 1u << 11;

    void Function497370(bool a_set);  // compared: 0x497370

    std::uint8_t  pad00[0x14];
    std::uint32_t formID;  // 14
    std::uint8_t  pad18[0x8];
    PACKAGE_DATA  packData;  // 20
};
