// Source exposure: mixed (this project's units for 0x15e4800 and 0x12a280; the pinned image listing).
// Code origin: the search and removal follow the merged unit unmapped/support/FreeFunction_15e4800 (0x15e4800); the rest is from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Enabler15e4200: GUESS(low) STANDIN; probably the MarketplaceEvent::make_EventHandlerEnabler of skyrim/interface/MarketplaceEvent_15e4130.h, which has the same members but is not the owner type that FreeFunction_15e4800.h names
// callback, Function15e4200, a_enabler, TakeAway15e4200, a_owner, i, head, previous, node: GUESS(low)
// Owner15e4800, Node15e4800, g_callbacks369ae78: from unmapped/support/FreeFunction_15e4800.h, labelled there
// Adapted bodies: TakeAway15e4200, from Function15e4800 in the merged unit unmapped/support/FreeFunction_15e4800 (CC0-1.0)
#pragma once

#include "FreeFunction_15e4800.h"

#include <cstddef>
#include <functional>

// guess: keeps a callback registered under an ID; the ID is zero while it is registered for nothing.
struct Enabler15e4200 : Owner15e4800
{
    std::function<void()> callback;  // 08
};
static_assert(offsetof(Enabler15e4200, callback) == 0x08, "Enabler15e4200::callback offset");
static_assert(sizeof(Enabler15e4200) == 0x48, "Enabler15e4200 size");

void Function15e4200(Enabler15e4200* a_enabler);  // compared: 0x15e4200
