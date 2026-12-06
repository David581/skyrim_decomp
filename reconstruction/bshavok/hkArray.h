// Source exposure: mixed (CommonLibSSE-NG declarations).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the Havok clone units need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkArray, _data, _size, _capacityAndFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type of the stored elements is not modelled
// A Havok array: the data, its size, and the capacity with the not-owned flag in the top bit.
#pragma once

#include <cstdint>

template <class T>
struct hkArray
{
    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};
static_assert(sizeof(hkArray<void>) == 0x10, "hkArray size");
