// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x665300 MemoryManagerFile::Function665300
// CI hash: 0x665300 ?Function665300@MemoryManagerFile@@QEAAI_K0@Z
// Adapted bodies: none
#include "MemoryManagerFile_665300.h"

// Passes the flags word at offset 0x08 to the helper, then replaces it with the helper's
// result combined with bits 29 and 31 of the old word. Returns the helper's out value.
std::uint32_t MemoryManagerFile::Function665300(std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    std::uint32_t out;
    std::uint32_t bits = Function_EC0590(&unk08, a_arg2, a_arg3, &out);
    unk08 = (unk08 & 0xA0000000u) | bits;
    return out;
}
