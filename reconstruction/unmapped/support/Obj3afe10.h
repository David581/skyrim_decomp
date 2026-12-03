// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj3afe10, Function3afe10, items, count, slots, Slots3afe10, Release, Functor3afe10, Matches, owner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj3afe10;

// A callback object handed to the slot table; it refers back to the array.
class Functor3afe10
{
public:
    explicit Functor3afe10(Obj3afe10* a_owner) :
        owner(a_owner)
    {}

    virtual ~Functor3afe10() {}                          // 00
    virtual bool Matches(std::uint32_t a_index) const;  // 01

    Obj3afe10* owner;  // 08
};

// Gives slot indices back.
class Slots3afe10
{
public:
    void Release(const Functor3afe10& a_functor, void** a_items, std::uint32_t a_count, std::uint32_t a_index, std::uint32_t a_stride);

    std::uint64_t unk00;  // 00
};

class Obj3afe10
{
public:
    void Function3afe10(std::uint32_t a_index);

    void**        items;  // 00
    std::uint32_t count;  // 08
    std::uint32_t unk0C;  // 0C
    Slots3afe10   slots;  // 10
};
