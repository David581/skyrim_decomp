// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x5ae330 (unmapped/support/Obj5ae330): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj5ae360, Function5ae360, Map5ae360, Insert, Add, items: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Map5ae360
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

class Obj5ae360
{
public:
    void Function5ae360(const std::uint32_t& a_key, void* const& a_value);

    std::uint64_t unk00;  // 00
    Map5ae360     items;  // 08
};
