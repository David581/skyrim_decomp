// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbb990 g_fixedString3258290 (initialiser)
// CI hash: 0xbb990 ??__Eg_fixedString3258290@@YAXXZ
// Adapted bodies: none.
#include "FixedString3258290.h"

// Starts empty, so start-up only registers its destruction. The code registered, at 0x17a8690, does nothing but clear the pointer at 108,
// which is what the destructor in the header is written from.
FixedString3258290 g_fixedString3258290;
