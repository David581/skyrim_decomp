// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x17f760 (unmapped/support/ListNode17f760): source copied, names replaced by placeholders.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: CC0-1.0
// ListNode78c2b0, RemoveAll, item, next: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct ListNode78c2b0
{
    ~ListNode78c2b0()
    {
        RemoveAll(0, 0);
    }

    void RemoveAll(void (*a_delete)(ListNode78c2b0*, void*), void* a_data);  // compared: 0x78c2b0

    std::uint32_t item;    // 00
    ListNode78c2b0* next;  // 08
};
