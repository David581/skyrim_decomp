// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12200 (unmapped/support/Objd12200): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objdaeee0, Actordaeee0, Processdaeee0, Pooldaeee0, Initdaeee0, Functiondaeee0, Allocate, process, pool: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Pooldaeee0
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

struct Processdaeee0
{
    std::uint8_t unk000[0x520];  // 000
    Pooldaeee0*  pool;           // 520
};

struct Actordaeee0
{
    std::uint8_t   unk00[0xF0];  // 00
    Processdaeee0* process;      // F0
};

void Initdaeee0(void* a_block, Actordaeee0* a_actor);

class Objdaeee0
{
public:
    void Functiondaeee0(Actordaeee0* a_actor);
};
