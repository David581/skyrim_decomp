// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12200 (unmapped/support/Objd12200): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objda29b0, Actorda29b0, Processda29b0, Poolda29b0, Initda29b0, Functionda29b0, Allocate, process, pool: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Poolda29b0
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

struct Processda29b0
{
    std::uint8_t unk000[0x520];  // 000
    Poolda29b0*  pool;           // 520
};

struct Actorda29b0
{
    std::uint8_t   unk00[0xF0];  // 00
    Processda29b0* process;      // F0
};

void Initda29b0(void* a_block, Actorda29b0* a_actor);

class Objda29b0
{
public:
    void Functionda29b0(Actorda29b0* a_actor);
};
