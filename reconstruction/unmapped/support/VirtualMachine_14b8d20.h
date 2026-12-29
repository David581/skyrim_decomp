// Source exposure: mixed (pinned image, PDB layouts, community declarations and sibling references through BSStorage.h).
// Code origin: original reconstruction based on the save interface and storage reader.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage, BSStorageDefs, ErrorCode, kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVMSaveLoadInterface, Unk_0E, saveGameVersion: CRASHLOGGER_PDB(59818@2026.10.24)
// VirtualMachine_14b8d20, unk00, a_storage, a_value, status, smallValue, kWideVersion: STANDIN GUESS(low); the secondary table and adjacent stack lookup point to the save interface
#pragma once

#include "../../bscore/BSStorage.h"

// The save interface starts at 0x18 in the virtual machine. The PDB gives saveGameVersion at 0x94C8
// as one byte, but this reader compares a full word there and returns a success flag from slot 0E.
class VirtualMachine_14b8d20
{
public:
    bool Unk_0E(BSStorage* a_storage, std::uint64_t& a_value);

    std::uint8_t unk00[0x94B0];  // 00
    std::uint16_t saveGameVersion;  // 94B0
};
static_assert(offsetof(VirtualMachine_14b8d20, saveGameVersion) == 0x94B0, "version in save interface");
