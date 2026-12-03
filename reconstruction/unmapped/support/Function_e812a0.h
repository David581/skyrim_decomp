// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0xe81210 (unmapped/support/Function_e81210): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_e812a0, Functione812a0, Alloc_e812a0, g_alloc_e812a0, unk00, size, cap, data: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Alloc_e812a0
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

extern Alloc_e812a0* g_alloc_e812a0;

class Function_e812a0
{
public:
    void Functione812a0(std::uint64_t a_index);  // compared: 0xe812a0

    std::uint64_t unk00;
    std::uint64_t size;
    std::uint64_t cap;
    void** data;
};

static_assert(offsetof(Function_e812a0, size) == 0x8, "size offset");

static_assert(offsetof(Function_e812a0, cap) == 0x10, "cap offset");

static_assert(offsetof(Function_e812a0, data) == 0x18, "data offset");
