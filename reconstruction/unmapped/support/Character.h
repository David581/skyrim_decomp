// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Form3016b0, Character: STANDIN GUESS(low)
// Character::sub_1402A7770: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper169600: GUESS(low)
// unk00, formType, form40, unk48, unk70: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Form3016b0 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
static_assert(offsetof(Form3016b0, formType) == 0x1A, "formType sits at 0x1A");

bool Helper169600(const void* data);

struct Character {
    // Delegates to Helper169600 on unk70 when form40 is present and has form type 0x2B.
    bool sub_1402A7770() const;  // compared: 0x3016b0
    std::uint8_t      unk00[0x40];
    const Form3016b0* form40;
    std::uint8_t      unk48[0x28];
    std::uint8_t      unk70;
};
static_assert(offsetof(Character, form40) == 0x40, "form40 sits at 0x40");
static_assert(offsetof(Character, unk70) == 0x70, "unk70 sits at 0x70");
