// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, TESPackage::Revert, TESDataHandler, BGSLoadFormBuffer, BGSLoadGameBuffer, BGSLoadFormData, formID, packData, packFlags, PACKAGE_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::IsFormIDCreated, oldChangeFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler::singleton, IsWaiting, IsNeverRun, kWaitingRuntime, kNeverRunRuntime, pad00, pad18, BGSLoadFormBuffer::pad00: GUESS(low)
#pragma once

#include <cstdint>

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    bool IsFormIDCreated(std::uint32_t a_formID);
};

class BGSLoadFormBuffer
{
public:
    bool IsWaiting() const { return static_cast<std::int32_t>(oldChangeFlags) < 0; }  // bit 31
    bool IsNeverRun() const { return (oldChangeFlags >> 30) & 1; }

    std::uint8_t  pad00[0x44];
    std::uint32_t oldChangeFlags;  // 44 (BGSLoadFormData at 28, member at 1C)
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 00
};

class TESPackage
{
public:
    static constexpr std::uint32_t kWaitingRuntime = 1u << 15;
    static constexpr std::uint32_t kNeverRunRuntime = 1u << 16;

    // CrashLogger's prototype omits the load buffer that Revert overrides receive.
    void Revert(BGSLoadFormBuffer* a_buf);  // compared: 0x49d7a0

    std::uint8_t  pad00[0x14];
    std::uint32_t formID;  // 14
    std::uint8_t  pad18[0x8];
    PACKAGE_DATA  packData;  // 20
};
