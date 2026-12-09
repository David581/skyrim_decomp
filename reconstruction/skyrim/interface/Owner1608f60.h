// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x160ab00 (skyrim/interface/UI_element2_160ab00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Child: GUESS(low)
// Function1608f60, Owner1608f60: GUESS(low) STANDIN
// enabled, children: GUESS(low) STANDIN
// UI_element2_160ab00: the same target the matched twin at 0x160ab00 uses, named after that twin, not after its own address.
// Class names and folder are inherited from the matched twin at 0x160ab00 only; they are not established for this address.
#pragma once
#include "UI_element2_160ab00.h"

class Owner1608f60
{
public:
    void Function1608f60();

    std::uint8_t        unk00[0x8];   // 00
    bool                enabled;      // 08
    std::uint8_t        unk09[0x2F];  // 09
    std::vector<Child*> children;     // 38
};
static_assert(offsetof(Owner1608f60, children) == 0x38, "Owner1608f60::children offset");
