// Source exposure: mixed (the sibling decompilation; the pinned image listing).
// Code origin: the compared body and the virtual-slot stand-in are adapted from the sibling decompilation declarations listed below; other names are ours. Stamped as a twin of exemplar 0x109f750 (unmapped/support/Function_109f750).
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_10b1820, Function10b1820, Stream_10b1820, Helper1082d70: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Stream_10b1820
{
    std::uint8_t unk00[0x20c];
    std::uint8_t littleEndian;
};

static_assert(offsetof(Stream_10b1820, littleEndian) == 0x20c, "littleEndian offset");

void Helper1082d70(void* a_self, Stream_10b1820& a_stream);

class Function_10b1820
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual std::uint32_t* GetCinfo(std::uint8_t* a_out);

    void Function10b1820(Stream_10b1820& a_stream);  // compared: 0x10b1820
};
