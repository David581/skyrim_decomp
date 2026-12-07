// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDData, IUIMessageData: EXE_RTTI
// BSString, HUDData::text, IUIMessageData::unk08, HUDData::unk30, HUDData::unk38, HUDData::unk40: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::chars, BSString::length, BSString::capacity, BSString::padTail, unk10, unk28: GUESS(low)
#pragma once

#include <cstdint>

class BSString
{
public:
    ~BSString();

    char*         chars;
    std::uint16_t length;
    std::uint16_t capacity;
    std::uint32_t padTail;
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData() {}

    std::uint64_t unk08;
};

class HUDData : public IUIMessageData
{
public:
    HUDData();
    ~HUDData() override;  // compared: 0x98d420 (scalar deleting destructor)

    std::uint64_t unk10;
    // 0x18
    BSString      text;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
};
static_assert(sizeof(HUDData) == 0x48, "HUD message data is nine words");
