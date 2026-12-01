// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESLeveledList, Function1e9fc0: GUESS(low)
// unk00, unk1A, unk1B, unk30: GUESS(low)
#pragma once

#include <cstdint>

class TESLeveledList
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t unk1A;        // 1A
    std::uint8_t unk1B[0x15];  // 1B
    std::uint8_t unk30[1];     // 30

    static std::uint8_t* Function1e9fc0(TESLeveledList* a_list);
};
