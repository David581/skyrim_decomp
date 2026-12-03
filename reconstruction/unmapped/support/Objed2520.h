// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objed2520, Functioned2520, items, count, slots, Slotsed2520, Release, Functored2520, Matches, owner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Objed2520;

// A callback object handed to the slot table; it refers back to the array.
class Functored2520
{
public:
    explicit Functored2520(Objed2520* a_owner) :
        owner(a_owner)
    {}

    virtual ~Functored2520() {}                          // 00
    virtual bool Matches(std::uint32_t a_index) const;  // 01

    Objed2520* owner;  // 08
};

// Gives slot indices back.
class Slotsed2520
{
public:
    void Release(const Functored2520& a_functor, void** a_items, std::uint32_t a_count, std::uint32_t a_index, std::uint32_t a_stride);

    std::uint64_t unk00;  // 00
};

class Objed2520
{
public:
    void Functioned2520(std::uint32_t a_index);

    void**        items;  // 00
    std::uint32_t count;  // 08
    std::uint32_t unk0C;  // 0C
    Slotsed2520   slots;  // 10
};
