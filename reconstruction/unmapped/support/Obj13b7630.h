// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13b0990 (unmapped/support/Obj13b0990): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13b7630, Base13b7630, List13b7630, Release, data, release, list: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base13b7630
{
public:
    virtual ~Base13b7630();
};

class List13b7630
{
public:
    ~List13b7630();

    std::uint8_t unk0000[0x1070];  // 0000
};

class Obj13b7630 : public Base13b7630
{
public:
    using Release = void (*)(void*);

    ~Obj13b7630() override;

    std::uint8_t unk00008[0x21FB0];  // 00008
    List13b7630  list;               // 21FB8
    void*        data;               // 23028
    Release      release;            // 23030
    std::uint8_t unk23038[0x10];     // 23038
};

static_assert(sizeof(Obj13b7630) == 0x23048, "the deleting destructor frees 0x23048 bytes");
