// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function940f50, Record940f50, unknown, kind, record: GUESS(low)
#pragma once

#include <cstdint>

struct Record940f50 {
    std::uint8_t unknown[0x1a];
    std::uint8_t kind;
};

bool Function940f50(const Record940f50* record);
