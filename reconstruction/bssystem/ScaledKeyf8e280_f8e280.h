// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ScaledKeyf8e280, KeyBasef8e280, IsEqual, unk00, unk08, unk0C: GUESS(low)
#pragma once

#include <cstdint>


struct KeyBasef8e280
{
    bool IsEqual(const KeyBasef8e280& a_other) const;

    std::uint64_t unk00;
};

struct ScaledKeyf8e280 : KeyBasef8e280
{
    // Equal when the base part and both floats compare equal.
    bool IsEqual(const ScaledKeyf8e280& a_other) const;  // compared: 0xf8e280

    // 08
    float unk08;
    // 0C
    float unk0C;
};
static_assert(0x10 == sizeof(ScaledKeyf8e280), "the key holds a base word and two floats");
