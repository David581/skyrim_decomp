// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj398580, Function398580, items, count, slots, Slots398580, Release, Functor398580, Matches, owner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj398580;

// A callback object handed to the slot table; it refers back to the array.
class Functor398580
{
public:
    explicit Functor398580(Obj398580* a_owner) :
        owner(a_owner)
    {}

    virtual ~Functor398580() {}                          // 00
    virtual bool Matches(std::uint32_t a_index) const;  // 01

    Obj398580* owner;  // 08
};

// Gives slot indices back.
class Slots398580
{
public:
    void Release(const Functor398580& a_functor, void** a_items, std::uint32_t a_count, std::uint32_t a_index, std::uint32_t a_stride);

    std::uint64_t unk00;  // 00
};

class Obj398580
{
public:
    void Function398580(std::uint32_t a_index);

    void**        items;  // 00
    std::uint32_t count;  // 08
    std::uint32_t unk0C;  // 0C
    Slots398580   slots;  // 10
};
