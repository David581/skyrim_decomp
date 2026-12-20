// Source exposure: mixed (existing project stand-ins and the pinned image listing).
// Code origin: original field reader from the listing, retaining the project's placeholder owner name
// SPDX-License-Identifier: CC0-1.0
// Ownerc65770: GUESS(low) STANDIN
// GetValue38, unk00, value38: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

// The owner's identity, complete size and field semantics are unknown.
class Ownerc65770
{
public:
    std::uint32_t GetValue38() const;

private:
    std::uint8_t unk00[0x38];  // 00
    std::uint32_t value38;     // 38
};
