// Source exposure: mixed (through the included header, sibling game-code names and community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa68c80 ContentManagera67f20::Functiona68c80
// CI hash: 0xa68c80 ?Functiona68c80@ContentManagera67f20@@QEAAPEBDAEBUCapture584b00@@@Z
// Adapted bodies: none.
#include "ContentManagera67f20_a68c80.h"

// Returns the text the store has for an id, or null without a store. The store gets its own copy of the id.
const char* ContentManagera67f20::Functiona68c80(const Capture584b00& a_id)
{
    if (store) {
        return store->Functiona6d280(a_id);
    }
    return nullptr;
}
