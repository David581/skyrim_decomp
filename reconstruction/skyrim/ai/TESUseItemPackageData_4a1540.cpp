// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESUseItemPackageData, TESPackageData: EXE_RTTI
// BGSSaveFormBuffer, BGSSaveFormBuffer::SaveDataEndian: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24); the buffer class here is a stand-in for the owner of that member
// Function4a1540, Function4a5300, Location4a1540, searchLocation, unk08, a_bytes, a_width, a_repeat, a_order, a_buffer, hasLocation: GUESS(low)
// 0x4a1540 TESUseItemPackageData::Function4a1540
// Adapted bodies: none
#include "TESUseItemPackageData_4a1540.h"

void TESUseItemPackageData::Function4a1540(BGSSaveFormBuffer* a_buffer)
{
    bool hasLocation = searchLocation != nullptr;
    a_buffer->SaveDataEndian(&hasLocation, 1, 1, 0);
    if (hasLocation) {
        searchLocation->Function4a5300(a_buffer);
    }
}
