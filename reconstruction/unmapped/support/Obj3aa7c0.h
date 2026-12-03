// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj3aa7c0, Function3aa7c0, items, count, slots, Slots3aa7c0, Release, Functor3aa7c0, Matches, owner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj3aa7c0;

// A callback object handed to the slot table; it refers back to the array.
class Functor3aa7c0
{
public:
    explicit Functor3aa7c0(Obj3aa7c0* a_owner) :
        owner(a_owner)
    {}

    virtual ~Functor3aa7c0() {}                          // 00
    virtual bool Matches(std::uint32_t a_index) const;  // 01

    Obj3aa7c0* owner;  // 08
};

// Gives slot indices back.
class Slots3aa7c0
{
public:
    void Release(const Functor3aa7c0& a_functor, void** a_items, std::uint32_t a_count, std::uint32_t a_index, std::uint32_t a_stride);

    std::uint64_t unk00;  // 00
};

class Obj3aa7c0
{
public:
    void Function3aa7c0(std::uint32_t a_index);

    void**        items;  // 00
    std::uint32_t count;  // 08
    std::uint32_t unk0C;  // 0C
    Slots3aa7c0   slots;  // 10
};
