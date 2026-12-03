// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x9fbcc0 (unmapped/support/Function_9fbcc0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_a13a50, Functiona13a50, ScriptArg_a13a50, VObj_a13a50, g_singleton21a36e0, Helper9d1a40, Helper9d9b80, unk00, id: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct ScriptArg_a13a50
{
    std::uint8_t unk00[0x14];
    std::uint32_t id;
};

static_assert(offsetof(ScriptArg_a13a50, id) == 0x14, "id offset");

struct VObj_a13a50
{
    virtual ~VObj_a13a50() = default;
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual void* VFunc20(std::uint32_t a_code, void* a_arg2);
};

class Function_a13a50;

extern void* g_singleton21a36e0;

bool Helper9d1a40(ScriptArg_a13a50* a_arg3, ScriptArg_a13a50* a_arg4, Function_a13a50* a_self, std::uint32_t a_arg1);

void Helper9d9b80(void* a_singleton, void* a_msg, std::uint32_t a_id3, std::uint32_t a_id4);

class Function_a13a50
{
public:
    virtual ~Function_a13a50() = default;
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual void VFunc20();
    virtual void VFunc28();
    virtual void VFunc30();
    virtual void VFunc38();
    virtual void VFunc40();
    virtual void VFunc48();
    virtual void VFunc50();
    virtual void VFunc58();
    virtual void VFunc60();
    virtual void VFunc68();
    virtual void VFunc70();
    virtual void VFunc78();
    virtual void VFunc80();
    virtual void VFunc88();
    virtual void VFunc90();
    virtual void VFunc98();
    virtual void VFuncA0();
    virtual void VFuncA8();
    virtual void VFuncB0();
    virtual void VFuncB8();
    virtual void VFuncC0();
    virtual void VFuncC8();
    virtual void VFuncD0();
    virtual void VFuncD8();
    virtual void VFuncE0();
    virtual void VFuncE8();
    virtual void VFuncF0();
    virtual void VFuncF8();
    virtual void VFunc100();
    virtual void VFunc108();
    virtual void VFunc110();
    virtual void VFunc118();
    virtual void VFunc120();
    virtual void VFunc128();
    virtual void VFunc130();
    virtual void VFunc138();
    virtual void VFunc140();
    virtual void VFunc148();
    virtual void VFunc150();
    virtual void VFunc158();
    virtual void VFunc160();
    virtual VObj_a13a50* VFunc168();
    void Functiona13a50(std::uint32_t a_arg1, void* a_arg2, ScriptArg_a13a50* a_arg3, ScriptArg_a13a50* a_arg4);  // compared: 0xa13a50
};
