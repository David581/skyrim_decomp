// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDMeter, HUDObject: EXE_RTTI
// BSFixedString, ~BSFixedString, ~HUDObject, setPctName, setBlinkingName, fadeOutName, fillPct: CRASHLOGGER_PDB(59818@2026.10.24)
// HUDObject::unk08, unk44, BSFixedString::entry: GUESS(low)
// HUDObject::HUDObject, BSFixedString::BSFixedString, HUDMeter::HUDMeter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    BSFixedString();
    ~BSFixedString();

    const char* entry;
};

class HUDObject
{
public:
    HUDObject();
    virtual ~HUDObject();  // 00

    std::uint64_t unk08[0x4];
};
static_assert(0x28 == sizeof(HUDObject), "HUD object spans 0x28 bytes");

class HUDMeter : public HUDObject
{
public:
    HUDMeter();
    ~HUDMeter() override = default;  // compared: 0x93c020 (scalar deleting form)

    // 28
    BSFixedString setPctName;
    // 30
    BSFixedString setBlinkingName;
    // 38
    BSFixedString fadeOutName;
    // 40
    float fillPct;
    std::uint32_t unk44;
};
static_assert(0x48 == sizeof(HUDMeter), "meter spans 0x48 bytes");
