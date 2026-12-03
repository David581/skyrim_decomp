// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj535b60, Function535b60, items, count, slots, Slots535b60, Release, Functor535b60, Matches, owner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj535b60;

// A callback object handed to the slot table; it refers back to the array.
class Functor535b60
{
public:
    explicit Functor535b60(Obj535b60* a_owner) :
        owner(a_owner)
    {}

    virtual ~Functor535b60() {}                          // 00
    virtual bool Matches(std::uint32_t a_index) const;  // 01

    Obj535b60* owner;  // 08
};

// Gives slot indices back.
class Slots535b60
{
public:
    void Release(const Functor535b60& a_functor, void** a_items, std::uint32_t a_count, std::uint32_t a_index, std::uint32_t a_stride);

    std::uint64_t unk00;  // 00
};

class Obj535b60
{
public:
    void Function535b60(std::uint32_t a_index);

    void**        items;  // 00
    std::uint32_t count;  // 08
    std::uint32_t unk0C;  // 0C
    Slots535b60   slots;  // 10
};
