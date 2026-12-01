// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESForm, Function2e3c90: GUESS(low)
// unk10, unk1A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;       // 10
    std::uint8_t unk14[0x06];  // 14
    std::uint8_t unk1A;        // 1A

    bool Function2e3c90() const;  // 2e3c90
};
static_assert(offsetof(TESForm, unk10) == 0x10, "TESForm::unk10 offset");
static_assert(offsetof(TESForm, unk1A) == 0x1A, "TESForm::unk1A offset");
