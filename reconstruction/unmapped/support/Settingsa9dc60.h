// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Settingsa9dc60, unk00, unk08, unk0A, unk0C, unk0E, unk10, unk20, unk30, unk40, unk50, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70, unk74: GUESS(low) STANDIN; the owner is not identified
// g_zeroVector19ba670: GUESS(low); a shared vector of four zeros
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const __m128 g_zeroVector19ba670;

// guess: the settings of a behaviour part, with their defaults.
class Settingsa9dc60
{
public:
    Settingsa9dc60();  // compared: 0xa9dc60

    void*        unk00;     // 00
    std::int16_t unk08;     // 08
    std::int16_t unk0A;     // 0A
    std::int16_t unk0C;     // 0C
    std::int16_t unk0E;     // 0E
    float        unk10[4];  // 10
    float        unk20[4];  // 20
    float        unk30[4];  // 30
    float        unk40[4];  // 40
    void*        unk50;     // 50
    float        unk58;     // 58
    float        unk5C;     // 5C
    float        unk60;     // 60
    float        unk64;     // 64
    float        unk68;     // 68
    float        unk6C;     // 6C
    float        unk70;     // 70
    bool         unk74;     // 74
};
static_assert(offsetof(Settingsa9dc60, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(Settingsa9dc60, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(Settingsa9dc60, unk74) == 0x74, "unk74 offset");
