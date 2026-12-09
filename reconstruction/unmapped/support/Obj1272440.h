// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x62e660 (unmapped/support/Obj62e660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1272440, Entry1272440, Clear, entries, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry1272440
{
    void* first;   // 00
    void* second;  // 08
};

class Obj1272440
{
public:
    void Clear(std::uint32_t a_index, std::uint32_t a_count);

    Entry1272440* entries;  // 00
};
