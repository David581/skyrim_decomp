// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd12200, Actord12200, Processd12200, Poold12200, Initd12200, Functiond12200, Allocate, Unk00-Unk09, process, pool: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Poold12200
{
public:
    virtual void  Unk00();
    virtual void  Unk01();
    virtual void  Unk02();
    virtual void  Unk03();
    virtual void  Unk04();
    virtual void  Unk05();
    virtual void  Unk06();
    virtual void  Unk07();
    virtual void  Unk08();
    virtual void  Unk09();
    virtual void* Allocate(std::uint32_t a_size, std::uint32_t a_flags);
};

struct Processd12200
{
    std::uint8_t unk000[0x520];  // 000
    Poold12200*  pool;           // 520
};

struct Actord12200
{
    std::uint8_t   unk00[0xF0];  // 00
    Processd12200* process;      // F0
};

void Initd12200(void* a_block, Actord12200* a_actor);

class Objd12200
{
public:
    void Functiond12200(Actord12200* a_actor);
};
