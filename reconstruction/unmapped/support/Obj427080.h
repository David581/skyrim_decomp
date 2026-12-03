// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj427080, Function427080, items, count, slots, Slots427080, Release, Functor427080, Matches, owner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj427080;

// A callback object handed to the slot table; it refers back to the array.
class Functor427080
{
public:
    explicit Functor427080(Obj427080* a_owner) :
        owner(a_owner)
    {}

    virtual ~Functor427080() {}                          // 00
    virtual bool Matches(std::uint32_t a_index) const;  // 01

    Obj427080* owner;  // 08
};

// Gives slot indices back.
class Slots427080
{
public:
    void Release(const Functor427080& a_functor, void** a_items, std::uint32_t a_count, std::uint32_t a_index, std::uint32_t a_stride);

    std::uint64_t unk00;  // 00
};

class Obj427080
{
public:
    void Function427080(std::uint32_t a_index);

    void**        items;  // 00
    std::uint32_t count;  // 08
    std::uint32_t unk0C;  // 0C
    Slots427080   slots;  // 10
};
