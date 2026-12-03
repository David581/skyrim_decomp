// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x241140 (unmapped/support/Obj241140): source copied, names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:39869
// SPDX-License-Identifier: CC0-1.0
// Node71e790, Obj71e790, CountNonNull, item, next: GUESS(low)
#pragma once
#include <cstdint>

struct Node71e790
{
    void* item;        // 00
    Node71e790* next;  // 08
};

class Obj71e790
{
public:
    static std::uint32_t CountNonNull(const Node71e790* head);
};
