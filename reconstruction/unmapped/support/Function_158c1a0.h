// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x158afe0 (unmapped/support/Function_158afe0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_158c1a0, ShaderData_158c1a0, Context3331f30_158c1a0, Allocator3331f40_158c1a0, g_3331f30, g_3331f40: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct ShaderData_158c1a0
{
    std::uint8_t data[0x40];
};

static_assert(sizeof(ShaderData_158c1a0) == 0x40, "ShaderData_158c1a0 size");

struct Context3331f30_158c1a0
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07(std::uint32_t a_arg1, std::uint32_t a_arg2, void** a_slot);  // +0x38
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15(void* a_data, std::uint32_t a_flags);  // +0x78
    virtual void V16(std::uint32_t a_arg1, std::uint32_t a_arg2, void** a_slot);  // +0x80
};

struct Allocator3331f40_158c1a0
{
    void** Alloc(std::uint32_t a_idx, void** a_outData, std::uint32_t a_count);  // external
};

extern Context3331f30_158c1a0* g_3331f30;

extern Allocator3331f40_158c1a0 g_3331f40;

class Function_158c1a0
{
public:
    void Call1579120(std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);  // external
    void Function158c1a0(const ShaderData_158c1a0* a_src);                   // compared: 0x158c1a0

    std::uint8_t unk00[0x1A1];  // 00
    std::uint8_t flag1A1;       // 1A1
};

static_assert(offsetof(Function_158c1a0, flag1A1) == 0x1A1, "flag1A1 offset");
