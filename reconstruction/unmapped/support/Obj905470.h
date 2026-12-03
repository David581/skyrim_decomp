// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj905470, Function905470, items, count, slots, Slots905470, Release, Functor905470, Matches, owner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj905470;

// A callback object handed to the slot table; it refers back to the array.
class Functor905470
{
public:
    explicit Functor905470(Obj905470* a_owner) :
        owner(a_owner)
    {}

    virtual ~Functor905470() {}                          // 00
    virtual bool Matches(std::uint32_t a_index) const;  // 01

    Obj905470* owner;  // 08
};

// Gives slot indices back.
class Slots905470
{
public:
    void Release(const Functor905470& a_functor, void** a_items, std::uint32_t a_count, std::uint32_t a_index, std::uint32_t a_stride);

    std::uint64_t unk00;  // 00
};

class Obj905470
{
public:
    void Function905470(std::uint32_t a_index);

    void**        items;  // 00
    std::uint32_t count;  // 08
    std::uint32_t unk0C;  // 0C
    Slots905470   slots;  // 10
};
