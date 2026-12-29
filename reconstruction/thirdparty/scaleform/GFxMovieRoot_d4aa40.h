// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: adapted in part from the Fallout 4 sibling; offsets and the rest come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot, GFxMovieRoot::InitFocusKeyInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// FillTabableParams, TabIndexed, InclFocusEnabled, TabIndexSortFunctor, KeyEntry, KeyboardIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GFxMovieRoot::FillTabableArray, pfocusInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReadingOrderSortFunctor, QuickSortSliced: GUESS(low); the second is the name of the merged ReadingOrderLess_d3bec0.h
// array, unk00, unk04, unk0A, unk0B, TabArray, g_tabIndexLess32765e7, g_readingOrderLess32765e8, a_info, a_keyEntry, a_inclFocusEnabled, a_focusGroup, a_root, a_params, a_array, a_left, a_right, a_start, a_end, a_less: GUESS(low)
// ProcessFocusKeyInfo, the focus group and the fields of the movie: from GFxMovieRoot_d47b50.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_f_o2.cpp:837 FocusGroupDescr::GetModalClip (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_f_o2.cpp:810 InteractiveObject::FillTabableParams::FillTabableParams (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_f_o2.cpp:869 MovieImpl::FillTabableArray (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GFxMovieRoot_d47b50.h"

// The array that a focus group keeps its tab order in.
using TabArray = GFxMovieRoot_d51eb0TabArray;

// What the display objects are handed to fill the tab order.
struct FillTabableParams
{
    FillTabableParams(TabArray* a_array, bool a_inclFocusEnabled) :
        array(a_array),
        TabIndexed(false),
        unk0A(false)
    {
        InclFocusEnabled = a_inclFocusEnabled;
    }

    TabArray*    array;             // 00
    bool         TabIndexed;        // 08
    bool         InclFocusEnabled;  // 09
    bool         unk0A;             // 0A
    std::uint8_t unk0B[0xD];        // 0B
};
static_assert(sizeof(FillTabableParams) == 0x18, "FillTabableParams size");

// Orders objects by their tab index.
struct TabIndexSortFunctor
{
    bool operator()(const void* a_left, const void* a_right) const;
};

// Orders objects as they are read. The merged ReadingOrderLess_d3bec0.h compares them; it cannot be included here, because
// the shape header it needs has another GRectF.
struct ReadingOrderSortFunctor
{
    bool operator()(const void* a_left, const void* a_right) const;
};

extern const TabIndexSortFunctor     g_tabIndexLess32765e7;      // data at 0x32765e7
extern const ReadingOrderSortFunctor g_readingOrderLess32765e8;  // data at 0x32765e8

// Sorts a part of an array; the callees are at 0xd3ca80 for the tab index and at 0xd3bec0 for the reading order.
template <class Array, class Less>
void QuickSortSliced(Array& a_array, std::size_t a_start, std::size_t a_end, Less a_less);

// The key that moves the focus, as far as it is read here.
struct KeyEntry
{
    std::uint32_t unk00;          // 00
    std::uint32_t unk04;          // 04
    std::uint8_t  KeyboardIndex;  // 08
};

// The merged view of the movie, with the functions compared here.
class GFxMovieRoot : public GFxMovieRoot_d47b50
{
public:
    // Readies the information about a focus key, and the tab order of its focus group when that is out of date.
    void InitFocusKeyInfo(ProcessFocusKeyInfo* a_info, const KeyEntry& a_keyEntry, bool a_inclFocusEnabled,
        GFxMovieRoot_d47b50FocusGroup* a_focusGroup);  // compared: 0xd4aa40

    // Fills and sorts the tab order of a focus group when it is out of date.
    void FillTabableArray(const ProcessFocusKeyInfo* pfocusInfo);  // compared: 0xd47a20
};

// Looks the modal clip's handle up and returns a counted reference to what it finds.
inline GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d51eb0Character> GFxMovieRoot_d47b50FocusGroup::GetModalClip(GFxMovieRoot* a_root) const
{
    return GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d51eb0Character>(
        modalClip ? ResolveCharacter_d37030(modalClip, a_root) : nullptr);
}
