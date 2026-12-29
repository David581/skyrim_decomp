// Source exposure: mixed (pinned image, PDB layouts, community declarations and sibling references through BSStorage.h).
// Code origin: original reconstruction using the shared BSStorage reader.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14b8d20 VirtualMachine_14b8d20::Unk_0E
// CI hash: 0x14b8d20 ?Unk_0E@VirtualMachine_14b8d20@@QEAA_NPEAVBSStorage@@AEA_K@Z
// Adapted bodies: none.
#include "VirtualMachine_14b8d20.h"

// Initializes the output to zero before reading. Older saves carry only the low half of the value.
bool VirtualMachine_14b8d20::Unk_0E(BSStorage* a_storage, std::uint64_t& a_value)
{
    constexpr std::uint16_t kWideVersion = 5;
    a_value = 0;
    BSStorageDefs::ErrorCode status;
    if (saveGameVersion >= kWideVersion) {
        status = a_storage->ReadValue(a_value);
    } else {
        std::uint32_t smallValue = 0;
        status = a_storage->ReadValue(smallValue);
        a_value = smallValue;
    }
    return status == BSStorageDefs::ErrorCode::kNone;
}
