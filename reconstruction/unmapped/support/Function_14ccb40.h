// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_14ccb40, Function14ccb40, Elem_14ccb40, Alloc_14ccb40, RemoveElements_ce0980: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_14ccb40
{
    ~Elem_14ccb40();
    std::uint64_t data[2];
};
static_assert(sizeof(Elem_14ccb40) == 0x10, "Elem_14ccb40 size");

struct Alloc_14ccb40
{
    Elem_14ccb40* data;
    std::uint64_t unk08;
};

void RemoveElements_ce0980(void* a_base, void* a_data, std::uint32_t a_first, std::uint32_t a_last, std::uint32_t a_count, std::uint32_t a_stride);

class Function_14ccb40
{
public:
    void Function14ccb40(std::uint32_t a_index, std::uint32_t a_count);  // compared: 0x14ccb40

    Alloc_14ccb40 allocator;
    std::uint32_t size;
};
static_assert(offsetof(Function_14ccb40, size) == 0x10, "size offset");
