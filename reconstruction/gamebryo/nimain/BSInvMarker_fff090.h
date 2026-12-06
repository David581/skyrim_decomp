// Source exposure: mixed (community declarations; CrashLogger PDB layout; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSInvMarker, NiExtraData: EXE_RTTI
// NiRefObject, NiObject, BSFixedString, NiExtraData::name, SetName, _refCount, _data, ~NiRefObject, DeleteThis, ~NiObject, ~NiExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// zoom, rotationX, rotationY, rotationZ: CRASHLOGGER_PDB(59818@2026.10.24)
// gInvMarkerName, unk0C, unk22: GUESS(low)
#pragma once

#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class NiObject : public NiRefObject
{
public:
    NiObject();
    ~NiObject() override;
};

class BSFixedString
{
public:
    const char* _data;  // 00
};

// The default constructor is out of line, as the image calls it.
class NiExtraData : public NiObject
{
public:
    NiExtraData();
    ~NiExtraData() override;

    void SetName(const BSFixedString& a_name);

    BSFixedString name;  // 10
};

extern BSFixedString gInvMarkerName;

class BSInvMarker : public NiExtraData
{
public:
    BSInvMarker();
    ~BSInvMarker() override;

    // at 18
    float zoom;
    // at 1C
    std::uint16_t rotationX;
    // at 1E
    std::uint16_t rotationY;
    // at 20
    std::uint16_t rotationZ;
    // at 22
    std::uint8_t unk22[0x6];
};
static_assert(0x28 == sizeof(BSInvMarker), "the marker occupies 0x28 bytes");
