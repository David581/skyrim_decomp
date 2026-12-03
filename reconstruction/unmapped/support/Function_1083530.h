// Source exposure: mixed (the sibling decompilation; community headers; the pinned image listing).
// Code origin: the compared body and its byte-swap helpers are adapted from the sibling decompilation bodies listed below; other names are ours.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr_o2_variant.cpp:4117
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr_o2_variant.cpp:4122
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr_o2_variant.cpp:4330
// SPDX-License-Identifier: CC0-1.0
// SwapAabbFields_1083530: GUESS(low)
// The helper named on the line above is our name; its body follows the cited sibling bodies and identity with this function is unproven.
// Function_1083530, Function_1083530::Function1083530, Stream_1083530, Data_1083530, BaseSave_1047980, Unk_00..Unk_46, GetData_47, unk00, unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk000, endianMode20C: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

struct Data_1083530
{
    std::uint8_t  unk00[0x30];  // 00
    std::uint32_t unk30;          // 30
    std::uint32_t unk34;          // 34
    std::uint32_t unk38;          // 38
    std::uint32_t unk3C;          // 3C
    std::uint32_t unk40;          // 40
    std::uint32_t unk44;          // 44
    std::uint32_t unk48;          // 48
    std::uint32_t unk4C;          // 4C
};

struct Stream_1083530
{
    std::uint8_t unk000[0x20C];  // 000
    std::uint8_t endianMode20C;  // 20C
};
static_assert(offsetof(Stream_1083530, endianMode20C) == 0x20C, "endianMode20C offset");

class Function_1083530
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
    virtual void Unk_20();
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
    virtual Data_1083530* GetData_47(std::uint64_t* a_out);  // 178

    void Function1083530(Stream_1083530* a_stream);  // compared: 0x1083530
};
