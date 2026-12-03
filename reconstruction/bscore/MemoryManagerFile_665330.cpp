// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x665330 MemoryManagerFile::Function665330
// CI hash: 0x665330 ?Function665330@MemoryManagerFile@@QEAAI_K0@Z
// Adapted bodies: none
#include "MemoryManagerFile_665330.h"

// Passes the flags word at offset 0x08 to the helper, then replaces it with the helper's
// result combined with bits 29 and 31 of the old word. Returns the value the helper wrote to its out parameter.
std::uint32_t MemoryManagerFile::Function665330(std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    std::uint32_t out;
    std::uint32_t bits = Function_EC0600(&unk08, a_arg2, a_arg3, &out);
    unk08 = (unk08 & 0xA0000000u) | bits;
    return out;
}
