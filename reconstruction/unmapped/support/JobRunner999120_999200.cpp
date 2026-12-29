// Source exposure: mixed (the pinned image listing; community declarations and names of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x999200 JobRunner999120::JobRunner999120
// CI hash: 0x999200 ??0JobRunner999120@@QEAA@AEBIIIPEBD@Z
// Adapted bodies: none
#include "JobRunner999120_999200.h"

// Notes what is asked for. Without a name, the name comes from the door: the one that is kept with the door itself, or
// else the one of the place behind it.
JobRunner999120::JobRunner999120(const std::uint32_t& a_id, std::uint32_t a_unk3, std::uint32_t a_unk1C, const char* a_name) :
    queue(nullptr),
    id(a_id),
    unk18(a_unk3),
    unk1C(a_unk1C),
    unk20(0xFFFFFFFF),
    unk28(nullptr),
    unk30(true)
{
    if (a_name && *a_name) {
        name.SetString(a_name);
    } else if (a_unk3 == 0 && a_unk1C == 1) {
        const ObjectRefPtr door(id);
        if (door) {
            const DoorTeleportData* const teleport = door->GetTeleportData();
            if (teleport) {
                name.Copy(door->extraList.GetTeleportName());
                if (name.GetLength() == 0) {
                    name.Copy(teleport->GetName191910());
                }
            }
        }
    }
}
