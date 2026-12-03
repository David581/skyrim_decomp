// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MemoryManagerFile, Function665300: GUESS(low)
// Function_EC0590: GUESS(low)
// unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

std::uint32_t Function_EC0590(std::uint32_t* a_flags, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint32_t* a_out);

class MemoryManagerFile
{
public:
    std::uint32_t Function665300(std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00, unknown field
    std::uint32_t unk08;  // 08, unknown flags word
};
static_assert(offsetof(MemoryManagerFile, unk08) == 0x08, "MemoryManagerFile::unk08 offset");
