// Source exposure: mixed (the pinned image listing and the community, sibling and symbol sources labelled by bshavok/FreeFunction_111c6b0.h).
// Code origin: original reconstruction using the array and settings declarations of bshavok/FreeFunction_111c6b0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x111cb00 MergePair111cb00
// CI hash: 0x111cb00 ?MergePair111cb00@@YAXAEBUMergeSettings@@PEAUMergeContext@@PEAXGAEBUChoice111cb00@@22AEAU?$hkArray@UEntry111cb00@@@@4@Z
// Adapted bodies: none
#include "FreeFunction_111cb00.h"

#include <cmath>

// For a close pair of singleton lists, halve the distance of the entry selected by the merge.
void MergePair111cb00(const MergeSettings& settings, MergeContext* context, void* value, std::uint16_t index, const Choice111cb00& choice, void* first, void* second, hkArray<Entry111cb00>& left, hkArray<Entry111cb00>& right)
{
    if (left._size == 1 && right._size == 1) {
        auto* point = choice.first;
        if (choice.key && index != 0xFFFF && *choice.key->index == index) {
            point = choice.second;
        }
        if (fabsf(left._data->distance - right._data->distance) < settings.tolerance) {
            hkInplaceArray_1138f90<Entry111cb00, 2> group;
            group._data[group._size++] = left._data[0];
            group._data[group._size++] = right._data[0];
            Combine111c8a0(context, settings, right._data->distance, value, point, first, second, group);
            if (group._data[0].point == left._data[0].point) {
                left._data[0].distance *= 0.5f;
            } else {
                right._data[0].distance *= 0.5f;
            }
        }
    }
}
