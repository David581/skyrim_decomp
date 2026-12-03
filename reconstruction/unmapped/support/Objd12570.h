// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd12570, Functiond12570, Next12570, Heapd12570, g_heapd12570, Free, Blockd12570, block, data: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap reached through a global pointer; slot 12 frees a block.
class Heapd12570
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
extern Heapd12570* g_heapd12570;

// A heap block that owns one more heap block.
struct Blockd12570
{
    void* data;  // 00
};

class Objd12570
{
public:
    void Functiond12570();
    void Next12570();

    std::uint8_t  unk00[0xA0];  // 00
    Blockd12570*  block;        // A0
};
