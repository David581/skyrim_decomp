// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// WeightedTransform_1059100, TransformSource_1059100, Evaluate, a_weight, a_output, unk00, source, unk10, output, unk40, rows, weight, Update, g_lastRow_1059100: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TransformSource_1059100
{
public:
    // callee at 0xbadb60; guess: writes the transform for the weight behind a_output.
    void Evaluate(float a_weight, void* a_output);
};

extern const __m128 g_lastRow_1059100;

class WeightedTransform_1059100
{
public:
    void Update();

    std::uint64_t            unk00;    // 00
    TransformSource_1059100* source;   // 08
    std::uint8_t             unk10[0x20];  // 10
    __m128                   output;   // 30, its real type and extent are not known
    std::uint8_t             unk40[0x50];  // 40
    __m128                   rows[4];  // 90
    float                    weight;   // D0
};
static_assert(offsetof(WeightedTransform_1059100, rows) == 0x90, "WeightedTransform_1059100::rows offset");
static_assert(offsetof(WeightedTransform_1059100, weight) == 0xD0, "WeightedTransform_1059100::weight offset");
