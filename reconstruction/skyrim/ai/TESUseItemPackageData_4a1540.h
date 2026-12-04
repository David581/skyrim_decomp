// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESUseItemPackageData, TESPackageData: EXE_RTTI
// BGSSaveFormBuffer, BGSSaveFormBuffer::SaveDataEndian: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24); the buffer class here is a stand-in for the owner of that member
// Function4a1540, Function4a5300, Location4a1540, searchLocation, unk08, a_bytes, a_width, a_repeat, a_order, a_buffer, hasLocation: GUESS(low)
#pragma once
#include <cstdint>

class BGSSaveFormBuffer
{
public:
    void SaveDataEndian(const void* a_bytes, std::uint32_t a_width, std::uint32_t a_repeat, std::uint32_t a_order);
};

class Location4a1540
{
public:
    void Function4a5300(BGSSaveFormBuffer* a_buffer);
};

class TESPackageData
{
public:
    virtual ~TESPackageData();  // 00
};

class TESUseItemPackageData : public TESPackageData
{
public:
    void Function4a1540(BGSSaveFormBuffer* a_buffer);

    // 08
    Location4a1540* searchLocation;
};
