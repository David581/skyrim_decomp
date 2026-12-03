// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd1ec80 (unmapped/support/Objd1ec80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obje8ced0, Heape8ced0, g_heape8ced0, Functione8ced0, Free, unk00, count, unk10, items: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap reached through a global pointer; slot 12 frees a block.
class Heape8ced0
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

extern Heape8ced0* g_heape8ced0;

// An array of blocks owned through the heap.
class Obje8ced0
{
public:
    void Functione8ced0();

    std::uint64_t unk00;  // 00
    std::uint64_t count;  // 08
    std::uint64_t unk10;  // 10
    void** items;         // 18
};

static_assert(sizeof(Obje8ced0) == 0x20, "Obje8ced0 size");
