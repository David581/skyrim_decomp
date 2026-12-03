// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obja77800, Functiona77800, items, count, slots, Slotsa77800, Release, Functora77800, Matches, owner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obja77800;

// A callback object handed to the slot table; it refers back to the array.
class Functora77800
{
public:
    explicit Functora77800(Obja77800* a_owner) :
        owner(a_owner)
    {}

    virtual ~Functora77800() {}                          // 00
    virtual bool Matches(std::uint32_t a_index) const;  // 01

    Obja77800* owner;  // 08
};

// Gives slot indices back.
class Slotsa77800
{
public:
    void Release(const Functora77800& a_functor, void** a_items, std::uint32_t a_count, std::uint32_t a_index, std::uint32_t a_stride);

    std::uint64_t unk00;  // 00
};

class Obja77800
{
public:
    void Functiona77800(std::uint32_t a_index);

    void**        items;  // 00
    std::uint32_t count;  // 08
    std::uint32_t unk0C;  // 0C
    Slotsa77800   slots;  // 10
};
