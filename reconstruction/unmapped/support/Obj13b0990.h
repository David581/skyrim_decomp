// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13b0990, Base13b0990, List13b0990, Release, data, release, list: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base13b0990
{
public:
    virtual ~Base13b0990();
};

class List13b0990
{
public:
    ~List13b0990();

    std::uint8_t unk0000[0x1070];  // 0000
};

class Obj13b0990 : public Base13b0990
{
public:
    using Release = void (*)(void*);

    ~Obj13b0990() override;

    std::uint8_t unk00008[0x21FB0];  // 00008
    List13b0990  list;               // 21FB8
    void*        data;               // 23028
    Release      release;            // 23030
    std::uint8_t unk23038[0x10];     // 23038
};
static_assert(sizeof(Obj13b0990) == 0x23048, "the deleting destructor frees 0x23048 bytes");
