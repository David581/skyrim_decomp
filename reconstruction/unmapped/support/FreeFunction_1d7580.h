// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1d7580, primary_1d7580, secondary_1d7580: GUESS(low)
#pragma once

// The short names of the ten weapon types.
extern const char* primary_1d7580[10];  // 0x207b250
// The names of the three kinds that follow them: spell, shield and torch.
extern const char* secondary_1d7580[3];  // 0x2078018

const char* Function1d7580(int index);  // compared: 0x1d7580
