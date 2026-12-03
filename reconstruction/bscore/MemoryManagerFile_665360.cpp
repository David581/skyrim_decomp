// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x665360 MemoryManagerFile::Function665360
// CI hash: 0x665360 ?Function665360@MemoryManagerFile@@QEAAIXZ
// Adapted bodies: none
#include "MemoryManagerFile_665360.h"

// Gets the file size through the file object at offset 0x08, keeps bits 31 and 29 of the
// word at offset 0x08, ORs in the returned value, and returns the low 32 bits of the size.
// The owner is kept as MemoryManagerFile: the callers and the vtable of the enclosing object are not in evidence.
std::uint32_t MemoryManagerFile::Function665360()
{
    std::uint64_t size;
    std::uint32_t bits = word.file.DoGetSize(&size);
    word.flags &= 0xA0000000u;
    word.flags |= bits;
    return static_cast<std::uint32_t>(size);
}
