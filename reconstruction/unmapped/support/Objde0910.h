// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objde0910, Functionde0910, Nextde0910, Heapde0910, g_heapde0910, Free, Blockde0910, block, data: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap reached through a global pointer; slot 12 frees a block.
class Heapde0910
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

extern Heapde0910* g_heapde0910;

// A heap block that owns one more heap block.
struct Blockde0910
{
    void* data;  // 00
};

class Objde0910
{
public:
    void Functionde0910();
    void Nextde0910();

    std::uint8_t  unk00[0x140];  // 00
    Blockde0910*  block;        // 140
};
