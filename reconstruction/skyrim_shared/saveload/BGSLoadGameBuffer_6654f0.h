// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer: EXE_RTTI
// BGSLoadGameBuffer::GetVersion, BSFixedString, BSFixedString::~BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::LoadDataEndian, BGSLoadGameBuffer::ReadBSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::LoadNamedValues, BSFixedString::text, FindNamedValue24a450, SetNamedValue24a1b0, name, currentValue, value, valueCount, index, kind, sourceBuffer, byteSize, byteCount: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    BSFixedString() :
        text(nullptr)
    {}

    ~BSFixedString();

    const char* text;
};

bool FindNamedValue24a450(const BSFixedString& name, std::uint32_t& currentValue);
void SetNamedValue24a1b0(const BSFixedString& name, std::uint32_t value);

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();
    virtual std::uint8_t GetVersion();

    void LoadDataEndian(void* destination, std::uint32_t byteSize, std::uint32_t byteCount);
    void ReadBSFixedString(BSFixedString& name);

    void LoadNamedValues();
};
