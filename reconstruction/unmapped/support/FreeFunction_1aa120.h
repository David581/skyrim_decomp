// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1aa120, Record1aa120, unknown, kind, reserved, flags, record: GUESS(low)
#pragma once

#include <cstdint>

struct Record1aa120 {
    char unknown[0x1a];
    unsigned char kind;
    char reserved[0xec - 0x1b];
    unsigned flags;
};

unsigned Function1aa120(const Record1aa120* record);
