// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// hkIsDigit: CRASHLOGGER_PDB(59818@2026.10.24)
// hkDigitFlag, isDigit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkDigitFlag
{
    bool isDigit;  // 00
};
static_assert(offsetof(hkDigitFlag, isDigit) == 0x00, "hkDigitFlag::isDigit offset");

hkDigitFlag* hkIsDigit(hkDigitFlag* a_object, std::uint32_t a_value);
