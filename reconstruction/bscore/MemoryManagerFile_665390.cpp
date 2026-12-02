// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x665390 MemoryManagerFile::Function665390
// CI hash: 0x665390 ?Function665390@MemoryManagerFile@@QEAAXH@Z
// Adapted bodies: none
#include "MemoryManagerFile_665390.h"

// Seeks the underlying system file by a signed 32-bit offset and updates its status flags.
void MemoryManagerFile::Function665390(std::int32_t offset) {
    std::uint64_t newPos;
    const std::uint32_t status = file.Seek(static_cast<std::int64_t>(offset), 0, newPos);
    file.flags = (file.flags & 0xA0000000u) | status;
}
