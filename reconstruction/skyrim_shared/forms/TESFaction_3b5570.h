// Source exposure: mixed (pinned image listing; CommonLibSSE-NG TESFaction layout, offsets only).
// Code origin: original, from the pinned image listing.
// TESFaction, Function3b5570: GUESS(low)
// unkF8, resetValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFaction
{
public:
    void Function3b5570();  // 3b5570

    // data referent: the constant is read from data, not folded into the store
    static const float resetValue;

    // members
    std::uint8_t unk00[0xF8];  // 00
    float        unkF8;        // F8
};
static_assert(offsetof(TESFaction, unkF8) == 0xF8, "unkF8 offset");
