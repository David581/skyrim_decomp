// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x62e660 (unmapped/support/Obj62e660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj76a760, Entry76a760, Clear, entries, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry76a760
{
    void* first;   // 00
    void* second;  // 08
};

class Obj76a760
{
public:
    void Clear(std::uint32_t a_index, std::uint32_t a_count);

    Entry76a760* entries;  // 00
};
