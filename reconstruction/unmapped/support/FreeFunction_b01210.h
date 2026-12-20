// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Targetb01210, Stateb01210, Handlerb01210, g_fn3260b50_b01210, g_default20c25ae_b01210, Functionb01210: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Targetb01210;

struct Stateb01210 {
    unsigned char unk00[16];
    std::uintptr_t unk10;
};

using Handlerb01210 = std::uint32_t (*)(Targetb01210*);

extern Handlerb01210 g_fn3260b50_b01210;
extern std::uint8_t g_default20c25ae_b01210;

std::uint32_t Functionb01210(const Stateb01210* a_self);  // compared: 0xb01210
