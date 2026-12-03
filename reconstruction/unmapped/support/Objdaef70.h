// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objdaef70, Functiondaef70, Next12570, Heapdaef70, g_heapdaef70, Free, Blockdaef70, block, data: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap reached through a global pointer; slot 12 frees a block.
class Heapdaef70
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

extern Heapdaef70* g_heapdaef70;

// A heap block that owns one more heap block.
struct Blockdaef70
{
    void* data;  // 00
};

class Objdaef70
{
public:
    void Functiondaef70();
    void Next12570();

    std::uint8_t  unk00[0xA0];  // 00
    Blockdaef70*  block;        // A0
};
