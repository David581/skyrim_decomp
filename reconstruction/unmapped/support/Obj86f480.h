// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj86f480, Function86f480, items, count, slots, Slots86f480, Release, Functor86f480, Matches, owner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj86f480;

// A callback object handed to the slot table; it refers back to the array.
class Functor86f480
{
public:
    explicit Functor86f480(Obj86f480* a_owner) :
        owner(a_owner)
    {}

    virtual ~Functor86f480() {}                          // 00
    virtual bool Matches(std::uint32_t a_index) const;  // 01

    Obj86f480* owner;  // 08
};

// Gives slot indices back.
class Slots86f480
{
public:
    void Release(const Functor86f480& a_functor, void** a_items, std::uint32_t a_count, std::uint32_t a_index, std::uint32_t a_stride);

    std::uint64_t unk00;  // 00
};

class Obj86f480
{
public:
    void Function86f480(std::uint32_t a_index);

    void**        items;  // 00
    std::uint32_t count;  // 08
    std::uint32_t unk0C;  // 0C
    Slots86f480   slots;  // 10
};
