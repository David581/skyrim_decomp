// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objdbf1e0, Functiondbf1e0, Next12570, Heapdbf1e0, g_heapdbf1e0, Free, Blockdbf1e0, block, data: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap reached through a global pointer; slot 12 frees a block.
class Heapdbf1e0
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

extern Heapdbf1e0* g_heapdbf1e0;

// A heap block that owns one more heap block.
struct Blockdbf1e0
{
    void* data;  // 00
};

class Objdbf1e0
{
public:
    void Functiondbf1e0();
    void Next12570();

    std::uint8_t  unk00[0xA0];  // 00
    Blockdbf1e0*  block;        // A0
};
