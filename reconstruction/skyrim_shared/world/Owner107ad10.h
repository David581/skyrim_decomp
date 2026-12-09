// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x3416b0 (skyrim_shared/world/TESLoadScreen_3416b0): source copied, names replaced by placeholders.
// Function107ad10, Owner107ad10: GUESS(low) STANDIN
// TESLoadScreen_3416b0: the same target the matched twin at 0x3416b0 uses, named after that twin, not after its own address.
// Class names and folder are inherited from the matched twin at 0x3416b0 only; they are not established for this address.
#pragma once
#include <cstdint>
#include "TESLoadScreen_3416b0.h"

class Owner107ad10
{
public:
    void Function107ad10();

    std::uint8_t unk00[0x30];  // 00
    std::uint64_t unk30;       // 30, the member Function20d100 receives
};
