// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objdb7c00, Functiondb7c00, Next12570, Heapdb7c00, g_heapdb7c00, Free, Blockdb7c00, block, data: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap reached through a global pointer; slot 12 frees a block.
class Heapdb7c00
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
    virtual void Free(void* a_block);  // 0C
};

extern Heapdb7c00* g_heapdb7c00;

// A heap block that owns one more heap block.
struct Blockdb7c00
{
    void* data;  // 00
};

class Objdb7c00
{
public:
    void Functiondb7c00();
    void Next12570();

    std::uint8_t  unk00[0xA0];  // 00
    Blockdb7c00*  block;        // A0
};
