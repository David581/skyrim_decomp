// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSInputDevice, BSIInputDevice: EXE_RTTI
// BSInputDevice::ReleaseDeviceButtons: CRASHLOGGER_PDB(59818@2026.10.24)
// deviceButtons, buttonNameIDMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ButtonTable, NameTable, unk08, unk0C, unk10: GUESS(low); the table types are placeholders sized from the member offsets
// ButtonTable::storage: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

class BSIInputDevice
{
public:
    virtual ~BSIInputDevice() {}
};

class ButtonTable
{
public:
    ~ButtonTable();

    std::uint8_t storage[0x30];
};

class NameTable
{
public:
    ~NameTable();

    std::uint8_t storage[0x28];
};

class BSInputDevice : public BSIInputDevice
{
public:
    ~BSInputDevice();

    void ReleaseDeviceButtons();

    std::uint32_t unk08;
    std::uint32_t unk0C;
    std::uint64_t unk10;
    ButtonTable   deviceButtons;    // 18
    NameTable     buttonNameIDMap;  // 48
};

static_assert(sizeof(BSInputDevice) == 0x70, "BSInputDevice size");
