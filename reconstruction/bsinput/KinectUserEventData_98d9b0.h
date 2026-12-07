// Source exposure: mixed (image RTTI; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// KinectUserEventData, IUIMessageData: EXE_RTTI; KinectUserEventData derives from IUIMessageData
// IUIMessageData::unk08, KinectUserEventData::unk10, KinectUserEventData::unk18, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::~BSFixedString: GUESS(medium); the string release at 0xeb1100, bound by position
// BSFixedString::text, IUIMessageData::unk0A, IUIMessageData::unk0C: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    ~BSFixedString();

    // 00
    const char* text;
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData() {}

    // 08
    std::uint16_t unk08;
    // 0A
    std::uint16_t unk0A;
    // 0C
    std::uint32_t unk0C;
};
static_assert(0x10 == sizeof(IUIMessageData), "message base is sixteen bytes");

class KinectUserEventData : public IUIMessageData
{
public:
    ~KinectUserEventData() override;

    // 10
    BSFixedString unk10;
    // 18
    BSFixedString unk18;
};
static_assert(0x20 == sizeof(KinectUserEventData), "event data is thirty-two bytes");
