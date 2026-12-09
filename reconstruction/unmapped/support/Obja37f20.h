// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xa37a90 (unmapped/support/Obja37a90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obja37f20, Factorya37f20, Argsa37f20, Managera37f20, g_managera37f20, Functiona37f20, GetFactory, Make, Handle, kind: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Argsa37f20
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t kind;         // 1A
};

class Factorya37f20
{
public:
    virtual void  Unk00();
    virtual void  Unk01();
    virtual void  Unk02();
    virtual void  Unk03();
    virtual void* Make(std::uint8_t a_kind, Argsa37f20* a_args);
};

class Managera37f20
{
public:
    void Handle(void* a_made);
};

extern Managera37f20* g_managera37f20;

class Obja37f20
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
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual Factorya37f20* GetFactory();

    void Functiona37f20(void* a_unused, Argsa37f20* a_args);
};
