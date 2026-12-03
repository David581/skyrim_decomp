// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj82bf90, Function82bf90, items, count, slots, Slots82bf90, Release, Functor82bf90, Matches, owner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj82bf90;

// A callback object handed to the slot table; it refers back to the array.
class Functor82bf90
{
public:
    explicit Functor82bf90(Obj82bf90* a_owner) :
        owner(a_owner)
    {}

    virtual ~Functor82bf90() {}                          // 00
    virtual bool Matches(std::uint32_t a_index) const;  // 01

    Obj82bf90* owner;  // 08
};

// Gives slot indices back.
class Slots82bf90
{
public:
    void Release(const Functor82bf90& a_functor, void** a_items, std::uint32_t a_count, std::uint32_t a_index, std::uint32_t a_stride);

    std::uint64_t unk00;  // 00
};

class Obj82bf90
{
public:
    void Function82bf90(std::uint32_t a_index);

    void**        items;  // 00
    std::uint32_t count;  // 08
    std::uint32_t unk0C;  // 0C
    Slots82bf90   slots;  // 10
};
