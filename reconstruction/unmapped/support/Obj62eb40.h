// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj62eb40, Function62eb40, items, count, slots, Slots62eb40, Release, Functor62eb40, Matches, owner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj62eb40;

// A callback object handed to the slot table; it refers back to the array.
class Functor62eb40
{
public:
    explicit Functor62eb40(Obj62eb40* a_owner) :
        owner(a_owner)
    {}

    virtual ~Functor62eb40() {}                          // 00
    virtual bool Matches(std::uint32_t a_index) const;  // 01

    Obj62eb40* owner;  // 08
};

// Gives slot indices back.
class Slots62eb40
{
public:
    void Release(const Functor62eb40& a_functor, void** a_items, std::uint32_t a_count, std::uint32_t a_index, std::uint32_t a_stride);

    std::uint64_t unk00;  // 00
};

class Obj62eb40
{
public:
    void Function62eb40(std::uint32_t a_index);

    void**        items;  // 00
    std::uint32_t count;  // 08
    std::uint32_t unk0C;  // 0C
    Slots62eb40   slots;  // 10
};
