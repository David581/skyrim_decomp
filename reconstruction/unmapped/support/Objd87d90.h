// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objd87d90, Functiond87d90, Nextd87d90, Heapd87d90, g_heapd87d90, Free, Blockd87d90, block, data: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A heap reached through a global pointer; slot 12 frees a block.
class Heapd87d90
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

extern Heapd87d90* g_heapd87d90;

// A heap block that owns one more heap block.
struct Blockd87d90
{
    void* data;  // 00
};

class Objd87d90
{
public:
    void Functiond87d90();
    void Nextd87d90();

    std::uint8_t  unk00[0xb0];  // 00
    Blockd87d90*  block;        // B0
};
