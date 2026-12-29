// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the string and key classes come from the merged Owner125ad10.h).
// Code origin: original reconstruction from the pinned image listing.
// MarketplaceContent: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); that the found object is one is a guess, from the neighbouring functions of that class
// Function58b080, FindContent5869a0, MarketplaceContent::unk00, MarketplaceContent::flag88, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner125ad10.h"

// A downloadable item of the in-game store. Only the flag read here is declared.
class MarketplaceContent
{
public:
    std::uint8_t unk00[0x88];  // 00
    bool         flag88;       // 88
};
static_assert(offsetof(MarketplaceContent, flag88) == 0x88, "MarketplaceContent::flag88 offset");

// Finds the item by the second text of the key; null when there is none.
MarketplaceContent* FindContent5869a0(const Owner125ad10& a_key);  // callee at 0x5869a0

bool Function58b080(Owner125ad10 a_key);  // compared: 0x58b080
