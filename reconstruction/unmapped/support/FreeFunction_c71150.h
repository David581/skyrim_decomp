// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the map is included from PairMapc711d0.h.
// SPDX-License-Identifier: CC0-1.0
// DataObject_c71150, DataObject_c71150::GetHandle, DataObject_c71150::impl, FindObjectNumber, a_map, a_object, kMissing_c71150: GUESS(low); the callee at 0xc5adb0 asks the object's first member for its two-word handle
// PairMapc711d0: from PairMapc711d0.h, labelled there
#pragma once

#include <cstdint>

#include "PairMapc711d0.h"

// A wrapper around one object of a data world.
class DataObject_c71150
{
public:
    // The handle of the object, or zeros when there is no object.
    PairMapc711d0::Key GetHandle() const;  // callee at 0xc5adb0

    void* impl;  // 00
};

// The answer for an object the map does not hold.
constexpr std::uint32_t kMissing_c71150 = 0xFFFFFFFF;

std::uint32_t FindObjectNumber(const PairMapc711d0& a_map, const DataObject_c71150& a_object);  // compared: 0xc71150
