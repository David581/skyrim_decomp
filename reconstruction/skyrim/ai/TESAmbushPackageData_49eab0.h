// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAmbushPackageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESPackageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESAmbushPackageData::Function49eab0, TESAmbushPackageData::payload, AmbushPayload49eab0, AmbushPayload49eab0::Function4a5300, SaveBuffer49eab0, SaveBuffer49eab0::Function639f00: GUESS(low)
#pragma once

#include <cstdint>

class TESPackageData
{
public:
    virtual ~TESPackageData();
};

class SaveBuffer49eab0
{
public:
    void Function639f00(const void* data, std::uint32_t first, std::uint32_t second, std::uint32_t third);
};

class AmbushPayload49eab0
{
public:
    void Function4a5300(SaveBuffer49eab0* buffer);
};

class TESAmbushPackageData : public TESPackageData
{
public:
    // Writes a presence flag, then the payload when there is one.
    void Function49eab0(SaveBuffer49eab0* buffer);  // compared: 0x49eab0

    // 0x08
    AmbushPayload49eab0* payload;
};
