// Source exposure: mixed (the pinned image listing; the declarations of the included bscore/BSString_10d710.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none
// SortRecord12f3b70, SortRecordDetail12f3b70, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low) STANDIN; the records the sort moves, members named by offset; bool because one byte is moved for the member at 08 of a record
// SortRecordOrder12f3b70, a_left, a_right: GUESS(low) STANDIN; the name of the comparison type is ours (the CI hash line carries it), the original one is not known
// BSString: from bscore/BSString_10d710.h, labelled there
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

#include "bscore/BSString_10d710.h"

// The second part of a record, with two texts.
struct SortRecordDetail12f3b70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    BSString      unk18;  // 18
    BSString      unk28;  // 28
};
static_assert(sizeof(SortRecordDetail12f3b70) == 0x38, "SortRecordDetail12f3b70 size");

// One record of the sorted range.
struct SortRecord12f3b70
{
    std::uint64_t           unk00;  // 00
    bool                    unk08;  // 08
    std::uint64_t           unk10;  // 10
    std::uint64_t           unk18;  // 18
    SortRecordDetail12f3b70 unk20;  // 20
};
static_assert(sizeof(SortRecord12f3b70) == 0x58, "SortRecord12f3b70 size");

// Orders the records by their number at 18; a record whose number is zero goes to the end.
struct SortRecordOrder12f3b70
{
    // Whether a_left comes before a_right.
    bool operator()(const SortRecord12f3b70& a_left, const SortRecord12f3b70& a_right) const
    {
        return (a_left.unk18 ? a_left.unk18 : UINT64_MAX) < (a_right.unk18 ? a_right.unk18 : UINT64_MAX);
    }
};
