// Source exposure: mixed (the pinned image listing; through the included headers community declarations, CrashLogger PDB names, sibling sources and sibling symbol maps).
// Code origin: original reconstruction from the pinned image listing; the containers and strings come from the included merged headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: none in this file
// BSTArray, BSTHashMap, BSFixedStringCS, hkArray, hkStringPtr: from bscore/BSTArray_ce0980.h, bscore/BSTHashMap_3d90a0.h, bscore/BSFixedStringCS_14dd760.h, bshavok/hkArray.h and bshavok/hkStringPtr_aa7850.h, labelled there
// Functionbdeeb0, a_names, a_indices, a_strings, a_projectName, name, i: GUESS(low)
// KeysEqual, a_left, a_right: GUESS(low); as in the merged skyrim_shared/tempeffects/BSTempEffectParticle_4af6e0.h
// CountOf, ElementAt, a_array, a_index: GUESS(low); the merged hkArray has no functions for its size and its elements
#pragma once

#include "../../bscore/BSFixedStringCS_14dd760.h"
#include "../../bscore/BSTArray_ce0980.h"
#include "../../bscore/BSTHashMap_3d90a0.h"
#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkStringPtr_aa7850.h"

#include <cstdint>

// Equal pooled strings share one text, so the handles are compared.
inline bool KeysEqual(const BSFixedStringCS& a_left, const BSFixedStringCS& a_right)
{
    return a_left.value == a_right.value;
}

// The number of elements of a Havok array.
template <class T>
inline std::int32_t CountOf(const hkArray<T>& a_array)
{
    return a_array._size;
}

// The element of a Havok array at a position.
template <class T>
inline const T& ElementAt(const hkArray<T>& a_array, std::int32_t a_index)
{
    return a_array._data[a_index];
}

// The last parameter is not read; the caller at 0xbcd240 passes the string at 0x1F0 of its graph, which CommonLibSSE-NG calls the project name.
void Functionbdeeb0(const hkArray<hkStringPtr>& a_names, BSTHashMap<BSFixedStringCS, std::int32_t>& a_indices, BSTArray<BSFixedStringCS>& a_strings, const BSFixedString& a_projectName);  // compared: 0xbdeeb0
