// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf0f950 NiBinaryExtraData::CopyMembers
// Adapted bodies: none
#include "NiBinaryExtraData_f0f950.h"

void NiBinaryExtraData::CopyMembers(NiBinaryExtraData* a_dest, NiCloningProcess& a_cloning)
{
    NiExtraData::CopyMembers(a_dest, a_cloning);
    if (size) {
        a_dest->data = static_cast<std::uint8_t*>(NiAlloc(size));
        std::memcpy(a_dest->data, data, size);
        a_dest->size = size;
    } else {
        a_dest->data = nullptr;
        a_dest->size = 0;
    }
}
