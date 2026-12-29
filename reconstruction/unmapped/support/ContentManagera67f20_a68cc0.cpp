// Source exposure: mixed (through the included header, sibling game-code names and community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa68cc0 ContentManagera67f20::Functiona68cc0
// CI hash: 0xa68cc0 ?Functiona68cc0@ContentManagera67f20@@QEBA_NPEBD@Z
// Adapted bodies: none.
#include "ContentManagera67f20_a68cc0.h"

// Tells whether one of the two lists has an entry with a name.
bool ContentManagera67f20::Functiona68cc0(const char* a_name) const
{
    const ContentEntrya76e60* entry = Functiona76e60(a_name, unk10);
    if (!entry) {
        entry = Functiona76e60(a_name, unk28);
    }
    return entry != nullptr;
}
