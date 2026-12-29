// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, also through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x191ce0 DoorTeleportData::Load
// CI hash: 0x191ce0 ?Load@DoorTeleportData@@QEAAXPEAVTESFile@@@Z
// Adapted bodies: none
#include "DoorTeleportData_191ce0.h"

// Reads the data from the subrecord the file stands at, if it is the one for a door that leads elsewhere.
void DoorTeleportData::Load(TESFile* a_file)
{
    constexpr std::uint32_t kTeleportRecord = 0x4C455458;

    if (a_file && a_file->GetCurrentSubRecordType() == kTeleportRecord) {
        DoorTeleportData loaded = {};
        a_file->ReadData(&loaded, sizeof(loaded));
        if (a_file->isBigEndian) {
            ByteOrder::Swap(loaded.linkedDoor);
            ByteOrder::Swap(loaded.position.x);
            ByteOrder::Swap(loaded.position.y);
            ByteOrder::Swap(loaded.position.z);
            ByteOrder::Swap(loaded.rotation.x);
            ByteOrder::Swap(loaded.rotation.y);
            ByteOrder::Swap(loaded.rotation.z);
        }
        linkedDoor = loaded.linkedDoor;
        position = loaded.position;
        rotation = loaded.rotation;
        flags = loaded.flags;
    }
}
