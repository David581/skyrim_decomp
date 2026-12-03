// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_158bb00, Function158bb00, Helper1579120, Helper10104f0, Context_158bb00, g_3331f40, g_3331f30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Context_158bb00
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7(std::uint32_t a_arg1, std::uint32_t a_arg2, void* a_obj);
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15(void* a_res, std::uint32_t a_arg2);
    virtual void V16(std::uint32_t a_arg1, std::uint32_t a_arg2, void* a_obj);
};

extern std::uint8_t g_3331f40;
extern Context_158bb00* g_3331f30;

void Helper1579120(void* a_self, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4);
void** Helper10104f0(void* a_global, std::uint32_t a_size, void** a_outBuf, std::uint32_t a_align);

class Function_158bb00
{
public:
    void Function158bb00(const void* a_src);  // compared: 0x158bb00

    std::uint8_t unk00[0x1a1];
    std::uint8_t flag1a1;
};
static_assert(offsetof(Function_158bb00, flag1a1) == 0x1a1, "flag1a1 offset");
