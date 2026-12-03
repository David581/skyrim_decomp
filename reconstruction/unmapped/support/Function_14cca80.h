// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x14ccb40 (unmapped/support/Function_14ccb40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_14cca80, Function14cca80, Elem_14cca80, Alloc_14cca80, RemoveElements_ce0980: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Elem_14cca80
{
    ~Elem_14cca80();
    std::uint64_t data[2];
};

static_assert(sizeof(Elem_14cca80) == 0x10, "Elem_14cca80 size");

struct Alloc_14cca80
{
    Elem_14cca80* data;
    std::uint64_t unk08;
};

void RemoveElements_ce0980(void* a_base, void* a_data, std::uint32_t a_first, std::uint32_t a_last, std::uint32_t a_count, std::uint32_t a_stride);

class Function_14cca80
{
public:
    void Function14cca80(std::uint32_t a_index, std::uint32_t a_count);  // compared: 0x14cca80

    Alloc_14cca80 allocator;
    std::uint32_t size;
};

static_assert(offsetof(Function_14cca80, size) == 0x10, "size offset");
