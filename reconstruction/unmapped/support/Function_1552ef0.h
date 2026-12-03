// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x1523590 (unmapped/support/Function_1523590): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_1552ef0, Function_1552ef0::dtor_deleting, Helper_1578a30, Helper_15a743c, g_vtbl0_1552ef0, g_vtbl10_1552ef0, g_vtbl18_1552ef0, g_inst_1552ef0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

extern std::uint8_t g_vtbl0_1552ef0[];

extern std::uint8_t g_vtbl10_1552ef0[];

extern std::uint8_t g_vtbl18_1552ef0[];

extern void* g_inst_1552ef0;

void Helper_1578a30(void* a_self);

void Helper_15a743c(void* a_self, std::size_t a_size);

class Function_1552ef0
{
public:
    Function_1552ef0* dtor_deleting(std::uint32_t a_flags);  // compared: 0x1552ef0

    void* vftable0;
    std::uint64_t unk08;
    void* vftable10;
    void* vftable18;
    std::uint8_t unk20[0x70];
};

static_assert(sizeof(Function_1552ef0) == 0x90, "Function_1552ef0 size");

static_assert(offsetof(Function_1552ef0, vftable10) == 0x10, "vftable10 offset");

static_assert(offsetof(Function_1552ef0, vftable18) == 0x18, "vftable18 offset");
