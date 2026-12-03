// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function_1523590, Function_1523590::dtor_deleting, Helper_1578a30, Helper_15a743c, g_vtbl0_1523590, g_vtbl10_1523590, g_vtbl18_1523590, g_inst_1523590: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern std::uint8_t g_vtbl0_1523590[];
extern std::uint8_t g_vtbl10_1523590[];
extern std::uint8_t g_vtbl18_1523590[];
extern void* g_inst_1523590;

void Helper_1578a30(void* a_self);
void Helper_15a743c(void* a_self, std::size_t a_size);

class Function_1523590
{
public:
    Function_1523590* dtor_deleting(std::uint32_t a_flags);  // compared: 0x1523590

    void* vftable0;
    std::uint64_t unk08;
    void* vftable10;
    void* vftable18;
    std::uint8_t unk20[0x70];
};
static_assert(sizeof(Function_1523590) == 0x90, "Function_1523590 size");
static_assert(offsetof(Function_1523590, vftable10) == 0x10, "vftable10 offset");
static_assert(offsetof(Function_1523590, vftable18) == 0x18, "vftable18 offset");
