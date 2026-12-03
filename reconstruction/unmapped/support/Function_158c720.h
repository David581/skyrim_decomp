// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x158c620 (unmapped/support/Function_158c620): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_158c720, Function158c720, Helper1579120, Helper10104f0, Manager_158c720, g_singleton3331f40, g_mgr3331f30, unk00, flag1a1: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Manager_158c720
{
    virtual ~Manager_158c720() = default;
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual void VFunc20();
    virtual void VFunc28();
    virtual void VFunc30();
    virtual void VFunc38(std::uint32_t a_arg1, std::uint32_t a_arg2, void* a_res);
    virtual void VFunc40();
    virtual void VFunc48();
    virtual void VFunc50();
    virtual void VFunc58();
    virtual void VFunc60();
    virtual void VFunc68();
    virtual void VFunc70();
    virtual void VFunc78(void* a_obj, std::uint32_t a_zero);
    virtual void VFunc80(std::uint32_t a_arg1, std::uint32_t a_arg2, void* a_res);
};

extern std::uint8_t g_singleton3331f40;

extern Manager_158c720* g_mgr3331f30;

void** Helper10104f0(void* a_singleton, std::uint32_t a_arg2, void** a_outBuf, std::uint32_t a_arg4);

class Function_158c720
{
public:
    void Function158c720(const void* a_data);  // compared: 0x158c720
    void Helper1579120(std::uint32_t a_a, std::uint32_t a_b, std::uint32_t a_c);

    std::uint8_t unk00[0x1a1];
    std::uint8_t flag1a1;
};

static_assert(offsetof(Function_158c720, flag1a1) == 0x1a1, "flag1a1 offset");
