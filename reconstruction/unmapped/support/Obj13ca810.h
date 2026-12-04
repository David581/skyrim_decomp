// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13b0990 (unmapped/support/Obj13b0990): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13ca810, Base13ca810, List13ca810, Release, data, release, list: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base13ca810
{
public:
    virtual ~Base13ca810();
};

class List13ca810
{
public:
    ~List13ca810();

    std::uint8_t unk0000[0x1070];  // 0000
};

class Obj13ca810 : public Base13ca810
{
public:
    using Release = void (*)(void*);

    ~Obj13ca810() override;

    std::uint8_t unk00008[0x21FB0];  // 00008
    List13ca810  list;               // 21FB8
    void*        data;               // 23028
    Release      release;            // 23030
    std::uint8_t unk23038[0x10];     // 23038
};

static_assert(sizeof(Obj13ca810) == 0x23048, "the deleting destructor frees 0x23048 bytes");
