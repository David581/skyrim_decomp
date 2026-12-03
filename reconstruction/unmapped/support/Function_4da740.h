// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function_4da740, Function_4da740::Function4da740, Pos_4da740, Vec3_4da740, Helper_11b70b0, Helper_4dd510, g_zMin_4da740, g_zMax_4da740: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Vec3_4da740
{
    float x;
    float y;
    float z;
};

struct Pos_4da740
{
    float x;
    float y;
    std::uint64_t unk08;
    void* unk10;
};
static_assert(offsetof(Pos_4da740, unk10) == 0x10, "unk10 offset");

extern float g_zMin_4da740;
extern float g_zMax_4da740;

bool Helper_11b70b0(Pos_4da740* a_pos);
void Helper_4dd510(void* a_obj, Vec3_4da740* a_min, Vec3_4da740* a_max, void** a_out);

class Function_4da740
{
public:
    void Function4da740(Pos_4da740* a_pos, float a_radius, void* a_out);  // compared: 0x4da740
};
