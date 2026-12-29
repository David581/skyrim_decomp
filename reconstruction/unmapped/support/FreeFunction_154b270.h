// Source exposure: binary-analysis (the pinned image listing and merged units FreeFunction_1568ab0 and Unlock118990).
// Code origin: original reconstruction of flag and technique selection from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FormatLightingTechnique, flags, name, capacity, technique: GUESS(low); role inferred from neighbouring shader functions and flag decoding
// kText_1b474b0, kText_1b474c4, kText_1b474c8, kText_1b474cc, kText_1b474d0, kText_1b474d4: GUESS(low); external text named by address
// kText_1b474d8, kText_1b474dc, kText_1b474e4, kText_1b474e8, kText_1b474ec, kText_1b474f4: GUESS(low); external text named by address
// kText_1b474fc, kText_1b47504, kText_1b4750c, kText_1b47518, kText_1b47528, kText_1b47534: GUESS(low); external text named by address
// kText_1b47538, kText_1b47540, kText_1b47548, kText_1b47558, kText_1b47560, kText_18a8d20: GUESS(low); external text named by address
// kText_1b47570, kText_1b4757c, kText_1b47588, kText_1b47598, kText_1b475a0, kText_1b475b0: GUESS(low); external text named by address
// kText_18191f0, kText_1b475c4, kText_1b475d0, kText_1b475e0, kText_1853138, kText_1b58894: GUESS(low); external text named by address
#pragma once

#include <cstdint>
#include <cstring>

#include "../../bscore/Unlock118990.h"

extern const char kText_1b474b0[];
extern const char kText_1b474c4[];
extern const char kText_1b474c8[];
extern const char kText_1b474cc[];
extern const char kText_1b474d0[];
extern const char kText_1b474d4[];
extern const char kText_1b474d8[];
extern const char kText_1b474dc[];
extern const char kText_1b474e4[];
extern const char kText_1b474e8[];
extern const char kText_1b474ec[];
extern const char kText_1b474f4[];
extern const char kText_1b474fc[];
extern const char kText_1b47504[];
extern const char kText_1b4750c[];
extern const char kText_1b47518[];
extern const char kText_1b47528[];
extern const char kText_1b47534[];
extern const char kText_1b47538[];
extern const char kText_1b47540[];
extern const char kText_1b47548[];
extern const char kText_1b47558[];
extern const char kText_1b47560[];
extern const char kText_18a8d20[];
extern const char kText_1b47570[];
extern const char kText_1b4757c[];
extern const char kText_1b47588[];
extern const char kText_1b47598[];
extern const char kText_1b475a0[];
extern const char kText_1b475b0[];
extern const char kText_18191f0[];
extern const char kText_1b475c4[];
extern const char kText_1b475d0[];
extern const char kText_1b475e0[];
extern const char kText_1853138[];
extern const char kText_1b58894[];

void FormatLightingTechnique(std::uint32_t flags, char* name, std::uint32_t capacity);
