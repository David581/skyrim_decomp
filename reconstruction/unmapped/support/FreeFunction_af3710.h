// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Targetaf3710, Stateaf3710, TransitionAf3710, Functionaf3710: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Targetaf3710;

struct Stateaf3710 {
    unsigned char unk00[136];
    std::uint8_t unk88;
};

void TransitionAf3710(Targetaf3710* a_current, Targetaf3710* a_target);

void Functionaf3710(const Stateaf3710* a_self, const void*, Targetaf3710* const* a_slot, Targetaf3710* a_target);  // compared: 0xaf3710
