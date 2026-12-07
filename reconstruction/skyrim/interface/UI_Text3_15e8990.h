// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// UI_Text3, UI_Text3SubObject, Function15e8990, Function15d3280, Function15d3370, Function15d3220: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_Text3SubObject
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
};

void Function15d3280(void* a_context);
void Function15d3370();
void Function15d3220();

class UI_Text3
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();

    void Function15e8990();

    bool unk08;
    std::uint8_t unk09;
    std::uint16_t unk0A;
    std::uint32_t unk0C;
    std::uint64_t unk10;
    std::uint64_t unk18;
    void* unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint64_t unk90;
    std::uint64_t unk98;
    std::uint64_t unkA0;
    std::uint64_t unkA8;
    std::uint64_t unkB0;
    std::uint64_t unkB8;
    std::uint64_t unkC0;
    std::uint64_t unkC8;
    std::uint64_t unkD0;
    UI_Text3SubObject* unkD8;
};

static_assert(offsetof(UI_Text3, unk08) == 0x08, "UI_Text3::unk08 offset mismatch");
static_assert(offsetof(UI_Text3, unk20) == 0x20, "UI_Text3::unk20 offset mismatch");
static_assert(offsetof(UI_Text3, unk68) == 0x68, "UI_Text3::unk68 offset mismatch");
static_assert(offsetof(UI_Text3, unkD8) == 0xD8, "UI_Text3::unkD8 offset mismatch");
