// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj190180, Function190180, items, count, slots, Slots190180, Release, Functor190180, Matches, owner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj190180;

// A callback object handed to the slot table; it refers back to the array.
class Functor190180
{
public:
    explicit Functor190180(Obj190180* a_owner) :
        owner(a_owner)
    {}

    virtual ~Functor190180() {}                          // 00
    virtual bool Matches(std::uint32_t a_index) const;  // 01

    Obj190180* owner;  // 08
};

// Gives slot indices back.
class Slots190180
{
public:
    void Release(const Functor190180& a_functor, void** a_items, std::uint32_t a_count, std::uint32_t a_index, std::uint32_t a_stride);

    std::uint64_t unk00;  // 00
};

class Obj190180
{
public:
    void Function190180(std::uint32_t a_index);

    void**        items;  // 00
    std::uint32_t count;  // 08
    std::uint32_t unk0C;  // 0C
    Slots190180   slots;  // 10
};
