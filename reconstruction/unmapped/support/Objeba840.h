// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objeba840, Functioneba840, items, count, slots, Slotseba840, Release, Functoreba840, Matches, owner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Objeba840;

// A callback object handed to the slot table; it refers back to the array.
class Functoreba840
{
public:
    explicit Functoreba840(Objeba840* a_owner) :
        owner(a_owner)
    {}

    virtual ~Functoreba840() {}                          // 00
    virtual bool Matches(std::uint32_t a_index) const;  // 01

    Objeba840* owner;  // 08
};

// Gives slot indices back.
class Slotseba840
{
public:
    void Release(const Functoreba840& a_functor, void** a_items, std::uint32_t a_count, std::uint32_t a_index, std::uint32_t a_stride);

    std::uint64_t unk00;  // 00
};

class Objeba840
{
public:
    void Functioneba840(std::uint32_t a_index);

    void**        items;  // 00
    std::uint32_t count;  // 08
    std::uint32_t unk0C;  // 0C
    Slotseba840   slots;  // 10
};
