// Source exposure: mixed (the pinned image listing and the community, sibling and symbol sources labelled by bshavok/FreeFunction_111c6b0.h).
// Code origin: original reconstruction using the array and settings declarations of bshavok/FreeFunction_111c6b0.h.
// SPDX-License-Identifier: CC0-1.0
// hkArray, hkInplaceArray_1138f90, MergeSettings, MergeContext: from bshavok/FreeFunction_111c6b0.h and its includes, labelled there
// Point111cb00, Entry111cb00, Key111cb00, Choice111cb00: STANDIN GUESS(low); a key selects one of two points for the merge
// MergePair111cb00, Combine111c8a0, point, distance, key, first, second, settings, context, value, index, choice, left, right, group: GUESS(low)
#pragma once

#include "../../bshavok/FreeFunction_111c6b0.h"

struct Point111cb00;

struct Entry111cb00
{
    Point111cb00* point;
    float distance;
    std::uint32_t unk0C;
};

struct Key111cb00
{
    std::uint64_t unk00;
    const std::uint16_t* index;
};

struct Choice111cb00
{
    Point111cb00* first;
    Point111cb00* second;
    Key111cb00* key;
};

void Combine111c8a0(MergeContext* context, const MergeSettings& settings, float distance, void* value, Point111cb00* point, void* first, void* second, hkArray<Entry111cb00>& group);  // callee at 0x111c8a0
void MergePair111cb00(const MergeSettings& settings, MergeContext* context, void* value, std::uint16_t index, const Choice111cb00& choice, void* first, void* second, hkArray<Entry111cb00>& left, hkArray<Entry111cb00>& right);
