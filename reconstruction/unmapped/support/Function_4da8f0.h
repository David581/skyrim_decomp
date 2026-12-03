// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x4da740 (unmapped/support/Function_4da740): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_4da8f0, Function_4da8f0::Function4da8f0, Pos_4da8f0, Vec3_4da8f0, Helper_11b70b0, Helper_4dd710, g_zMin_4da8f0, g_zMax_4da8f0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Vec3_4da8f0
{
    float x;
    float y;
    float z;
};

struct Pos_4da8f0
{
    float x;
    float y;
    std::uint64_t unk08;
    void* unk10;
};

static_assert(offsetof(Pos_4da8f0, unk10) == 0x10, "unk10 offset");

extern float g_zMin_4da8f0;

extern float g_zMax_4da8f0;

bool Helper_11b70b0(Pos_4da8f0* a_pos);

void Helper_4dd710(void* a_obj, Vec3_4da8f0* a_min, Vec3_4da8f0* a_max, void** a_out);

class Function_4da8f0
{
public:
    void Function4da8f0(Pos_4da8f0* a_pos, float a_radius, void* a_out);  // compared: 0x4da8f0
};
