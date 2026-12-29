// Source exposure: mixed (sibling symbol map; the public Fallout 4 sibling decompilation; the pinned image listing; the sources of the included headers).
// Code origin: Begin and End follow the merged TESObjectDOOR_282ea0.h and the cited sibling file; the classes come from the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Begin and End from the begin and end of the array class in the cited sibling file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_a_f4.cpp:308
// Begin, End: SYMBOLS(tesv-2013-map); as in the merged TESObjectDOOR_282ea0.h
// a_array: GUESS(low)
// TESIdleManager, TESIdleManager::loadedIdleArray, TESIdleForm, BSTArray, BSTArrayIterator: from TESIdleForm_3b7390.h and bscore/BSTArray_ce0980.h, labelled there
#pragma once

#include "bscore/BSTArray_ce0980.h"
#include "skyrim_shared/forms/TESIdleForm_3b7390.h"

// The members begin and end of the array have the same bodies but hand out a constant position, and RemoveFast needs this
// one, which begin and end of the array hand out in the cited sibling. QBegin and QEnd hand out the right type too, but go by
// way of an index.

// The first position, or nothing for an empty array.
template <class T>
inline BSTArrayIterator<T> Begin(const BSTArray<T>& a_array)
{
    return BSTArrayIterator<T>(a_array.empty() ? nullptr : a_array.data());
}

// The position after the last element, or nothing for an empty array.
template <class T>
inline BSTArrayIterator<T> End(const BSTArray<T>& a_array)
{
    return BSTArrayIterator<T>(a_array.empty() ? nullptr : a_array.data() + a_array.size());
}
