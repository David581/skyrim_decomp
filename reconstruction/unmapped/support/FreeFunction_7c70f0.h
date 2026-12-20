// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target7c70f0, Owner7c70f0, Slot17, Function7c70f0: GUESS(low) STANDIN
#pragma once

struct Target7c70f0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17(void* a_second, void* a_fifth);
};

struct Owner7c70f0
{
    unsigned char unk00[56];  // 00
    Target7c70f0 unk38;         // 38
};

void Function7c70f0(void* a_first, void* a_second, void* a_third, Owner7c70f0* a_owner, void* a_fifth);  // compared: 0x7c70f0
