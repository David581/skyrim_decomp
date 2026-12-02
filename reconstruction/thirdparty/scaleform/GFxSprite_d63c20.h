// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxSprite, Eventd63c20, Eventd63c20::id, Eventd63c20::unk04, Eventd63c20::unk08, Eventd63c20::unk0C, Eventd63c20::unk0D, Eventd63c20::Eventd63c20, GFxSprite::Slot00..GFxSprite::Slot20, GFxSprite::Functiond63c20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Eventd63c20
{
    Eventd63c20(std::uint32_t eventId, std::uint32_t field04, std::uint32_t field08, std::uint8_t field0C, std::uint8_t field0D) :
        id(eventId),
        unk04(field04),
        unk08(field08),
        unk0C(field0C),
        unk0D(field0D)
    {}

    std::uint32_t id;     // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint8_t  unk0C;  // 0C
    std::uint8_t  unk0D;  // 0D
};

static_assert(offsetof(Eventd63c20, id) == 0x00, "Eventd63c20::id offset");
static_assert(offsetof(Eventd63c20, unk04) == 0x04, "Eventd63c20::unk04 offset");
static_assert(offsetof(Eventd63c20, unk08) == 0x08, "Eventd63c20::unk08 offset");
static_assert(offsetof(Eventd63c20, unk0C) == 0x0C, "Eventd63c20::unk0C offset");
static_assert(offsetof(Eventd63c20, unk0D) == 0x0D, "Eventd63c20::unk0D offset");
static_assert(sizeof(Eventd63c20) == 0x10, "Eventd63c20 size");

class GFxSprite
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08
    virtual void Slot02();  // 10
    virtual void Slot03();  // 18
    virtual void Slot04();  // 20
    virtual void Slot05();  // 28
    virtual void Slot06();  // 30
    virtual void Slot07();  // 38
    virtual void Slot08();  // 40
    virtual void Slot09();  // 48
    virtual void Slot0A();  // 50
    virtual void Slot0B();  // 58
    virtual void Slot0C();  // 60
    virtual void Slot0D();  // 68
    virtual void Slot0E();  // 70
    virtual void Slot0F();  // 78
    virtual void Slot10();  // 80
    virtual void Slot11();  // 88
    virtual void Slot12();  // 90
    virtual void Slot13();  // 98
    virtual void Slot14();  // A0
    virtual void Slot15();  // A8
    virtual void Slot16();  // B0
    virtual void Slot17();  // B8
    virtual void Slot18();  // C0
    virtual void Slot19();  // C8
    virtual void Slot1A();  // D0
    virtual void Slot1B();  // D8
    virtual void Slot1C();  // E0
    virtual void Slot1D();  // E8
    virtual void Slot1E();  // F0
    virtual void Slot1F();  // F8
    virtual void Slot20(const Eventd63c20& event);  // 100

    void Functiond63c20();
};
