// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemoryManagerFile: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSystemFile, file: SYMBOLS(fo4-pdb)
// Seek, flags, Function665390: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSSystemFile {
    std::uint32_t Seek(std::int64_t offset, std::uint32_t mode, std::uint64_t& newPos);

    std::uint32_t flags; // 00
};
static_assert(offsetof(BSSystemFile, flags) == 0x0, "BSSystemFile::flags offset");

class MemoryManagerFile {
public:
    void Function665390(std::int32_t offset);

    std::uint64_t unk00; // 00
    BSSystemFile file;   // 08
};
static_assert(offsetof(MemoryManagerFile, file) == 0x8, "MemoryManagerFile::file offset");
