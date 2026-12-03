// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objdc2af0, Functiondc2af0, Next12570, Heapdc2af0, g_heapdc2af0, Free, Blockdc2af0, block, data: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap reached through a global pointer; slot 12 frees a block.
class Heapdc2af0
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

extern Heapdc2af0* g_heapdc2af0;

// A heap block that owns one more heap block.
struct Blockdc2af0
{
    void* data;  // 00
};

class Objdc2af0
{
public:
    void Functiondc2af0();
    void Next12570();

    std::uint8_t  unk00[0xA0];  // 00
    Blockdc2af0*  block;        // A0
};
