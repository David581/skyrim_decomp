// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x5ae330 (unmapped/support/Obj5ae330): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj6074c0, Function6074c0, Map6074c0, Insert, Add, items: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Map6074c0
{
public:
    void Add(std::uint32_t a_key, void* a_value);

    // Adds the pair; nothing may throw out of it.
    void Insert(const std::uint32_t& a_key, void* const& a_value) noexcept
    {
        Add(a_key, a_value);
    }

    std::uint64_t unk00;  // 00
};

class Obj6074c0
{
public:
    void Function6074c0(const std::uint32_t& a_key, void* const& a_value);

    std::uint64_t unk00;  // 00
    Map6074c0     items;  // 08
};
