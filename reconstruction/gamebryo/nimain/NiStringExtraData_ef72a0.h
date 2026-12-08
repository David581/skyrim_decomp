// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; stand-in layouts follow the cited declarations
// NiRefObject, NiObject, NiExtraData, NiStringExtraData, BSFixedString, name, value, _refCount, _data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStringExtraData: EXE_RTTI
// Set: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString() = default;
    ~BSFixedString();

    void Set(const char* a_string);

    const char* _data{ nullptr };  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class NiObject : public NiRefObject
{
};

class NiExtraData : public NiObject
{
public:
    NiExtraData();
    ~NiExtraData() override;

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class NiStringExtraData : public NiExtraData
{
public:
    NiStringExtraData(const char* a_string);
    ~NiStringExtraData() override;

    BSFixedString value;  // 18
};
static_assert(sizeof(NiStringExtraData) == 0x20, "NiStringExtraData size");
