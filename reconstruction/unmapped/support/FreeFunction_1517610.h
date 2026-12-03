// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NotifyShaderPropertyRemoved: GUESS(low); placeholder name, no owner class is evidenced
// ShaderPropertyHolder, target, unk00: GUESS(low)
// ShaderPropertyNotifyTarget, Slot00 to Slot51: GUESS(low); unnamed slots, declared only to place the call
// OnShaderPropertyRemoved: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ShaderPropertyNotifyTarget
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot10();  // 0A
    virtual void Slot11();  // 0B
    virtual void Slot12();  // 0C
    virtual void Slot13();  // 0D
    virtual void Slot14();  // 0E
    virtual void Slot15();  // 0F
    virtual void Slot16();  // 10
    virtual void Slot17();  // 11
    virtual void Slot18();  // 12
    virtual void Slot19();  // 13
    virtual void Slot20();  // 14
    virtual void Slot21();  // 15
    virtual void Slot22();  // 16
    virtual void Slot23();  // 17
    virtual void Slot24();  // 18
    virtual void Slot25();  // 19
    virtual void Slot26();  // 1A
    virtual void Slot27();  // 1B
    virtual void Slot28();  // 1C
    virtual void Slot29();  // 1D
    virtual void Slot30();  // 1E
    virtual void Slot31();  // 1F
    virtual void Slot32();  // 20
    virtual void Slot33();  // 21
    virtual void Slot34();  // 22
    virtual void Slot35();  // 23
    virtual void Slot36();  // 24
    virtual void Slot37();  // 25
    virtual void Slot38();  // 26
    virtual void Slot39();  // 27
    virtual void Slot40();  // 28
    virtual void Slot41();  // 29
    virtual void Slot42();  // 2A
    virtual void Slot43();  // 2B
    virtual void Slot44();  // 2C
    virtual void Slot45();  // 2D
    virtual void Slot46();  // 2E
    virtual void Slot47();  // 2F
    virtual void Slot48();  // 30
    virtual void Slot49();  // 31
    virtual void Slot50();  // 32
    virtual void Slot51();  // 33
    virtual void OnShaderPropertyRemoved();  // 34
};

struct ShaderPropertyHolder
{
    std::uint8_t unk00[0x128];          // 00
    ShaderPropertyNotifyTarget* target; // 128
};
static_assert(offsetof(ShaderPropertyHolder, target) == 0x128, "ShaderPropertyHolder::target offset");

std::int32_t NotifyShaderPropertyRemoved(ShaderPropertyHolder* a_object);
