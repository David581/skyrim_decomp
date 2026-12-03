// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_e81210, Functione81210, Alloc_e81210, g_alloc_e81210, unk00, size, cap, data: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Alloc_e81210
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Allocate(std::size_t a_size, std::uint32_t* a_tag);
    virtual void* Reallocate(void* a_ptr, std::size_t a_size);
};

extern Alloc_e81210* g_alloc_e81210;

class Function_e81210
{
public:
    void Functione81210(std::uint64_t a_index);  // compared: 0xe81210

    std::uint64_t unk00;
    std::uint64_t size;
    std::uint64_t cap;
    void** data;
};
static_assert(offsetof(Function_e81210, size) == 0x8, "size offset");
static_assert(offsetof(Function_e81210, cap) == 0x10, "cap offset");
static_assert(offsetof(Function_e81210, data) == 0x18, "data offset");
