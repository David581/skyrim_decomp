// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd1ec80 (unmapped/support/Objd1ec80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obje2c310, Heape2c310, g_heape2c310, Functione2c310, Free, unk00, count, unk10, items: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap reached through a global pointer; slot 12 frees a block.
class Heape2c310
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Free(void* block);  // slot 12
};

extern Heape2c310* g_heape2c310;

// An array of blocks owned through the heap.
class Obje2c310
{
public:
    void Functione2c310();

    std::uint64_t unk00;  // 00
    std::uint64_t count;  // 08
    std::uint64_t unk10;  // 10
    void** items;         // 18
};

static_assert(sizeof(Obje2c310) == 0x20, "Obje2c310 size");
