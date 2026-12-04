// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxSprite: EXE_RTTI
// OnEvent, parentClip: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_00 through Unk_41, IsEventBlocked, TestBit, flagsE8, depth308, pad08, pad38, padEC, pad30C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class GFxSprite
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual bool IsEventBlocked();  // 20
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual bool OnEvent(void* a_event);  // 42; compared: 0xd636e0

    std::uint8_t  pad08[0x28];  // 08
    GFxSprite*    parentClip;   // 30
    std::uint8_t  pad38[0xB0];  // 38
    std::uint32_t flagsE8;      // E8
    std::uint8_t  padEC[0x21C]; // EC
    std::int32_t  depth308;     // 308
    std::uint32_t pad30C;       // 30C
};
static_assert(offsetof(GFxSprite, parentClip) == 0x30, "GFxSprite::parentClip offset");
static_assert(offsetof(GFxSprite, flagsE8) == 0xE8, "GFxSprite::flagsE8 offset");
static_assert(offsetof(GFxSprite, depth308) == 0x308, "GFxSprite::depth308 offset");
