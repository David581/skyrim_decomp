// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTextKeyExtraData, NiExtraData, NiObject, NiRefObject: EXE_RTTI
// NiTextKeyExtraData::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTextKey, NiTextKey::~NiTextKey, NiExtraData::~NiExtraData, refCount, unk0C, keyCount, keys, time, text: GUESS(low)
#pragma once

#include <cstdint>

class NiTextKey
{
public:
    ~NiTextKey();

    float time;
    const char* text;
};
static_assert(0x10 == sizeof(NiTextKey), "key stride");

class NiRefObject
{
public:
    virtual ~NiRefObject();

    // 08
    std::uint32_t refCount;
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
};

class NiExtraData : public NiObject
{
public:
    ~NiExtraData() override;

    // 10
    const char* name;
};

class NiTextKeyExtraData : public NiExtraData
{
public:
    ~NiTextKeyExtraData() override;

    // 18
    std::uint32_t keyCount;
    // 20
    NiTextKey* keys;
};
static_assert(0x28 == sizeof(NiTextKeyExtraData), "text key data size");
