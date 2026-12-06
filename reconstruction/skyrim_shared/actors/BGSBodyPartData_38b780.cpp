// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// 0x38b780 BGSBodyPartData::SetPart
// Adapted bodies: none
#include <cstddef>
#include <cstddef>
#include "BGSBodyPartData_38b780.h"

void BGSBodyPartData::SetPart(BGSBodyPart* a_part)
{
    if (!a_part) {
        return;
    }
    const std::uint32_t slot = a_part->partType;
    if (slot < 6) {
        if (parts[slot]) {
            delete parts[slot];
        }
        parts[slot] = a_part;
    }
}
