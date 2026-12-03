// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x14ccb40 (unmapped/support/Function_14ccb40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_44d3d0, Function44d3d0, Elem_44d3d0, Alloc_44d3d0, RemoveElements_ce0980: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Elem_44d3d0
{
    ~Elem_44d3d0();
    std::uint64_t data[2];
};

static_assert(sizeof(Elem_44d3d0) == 0x10, "Elem_44d3d0 size");

struct Alloc_44d3d0
{
    Elem_44d3d0* data;
    std::uint64_t unk08;
};

void RemoveElements_ce0980(void* a_base, void* a_data, std::uint32_t a_first, std::uint32_t a_last, std::uint32_t a_count, std::uint32_t a_stride);

class Function_44d3d0
{
public:
    void Function44d3d0(std::uint32_t a_index, std::uint32_t a_count);  // compared: 0x44d3d0

    Alloc_44d3d0 allocator;
    std::uint32_t size;
};

static_assert(offsetof(Function_44d3d0, size) == 0x10, "size offset");
