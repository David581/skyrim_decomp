// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa39e0 hkThreadMemory::sub_1409C7A60
// CI hash: 0xaa39e0 ?sub_1409C7A60@hkThreadMemory@@QEAAXPEAX@Z
// Adapted bodies: none
#include "hkThreadMemory_aa39e0.h"

// Frees a block that has a header in front of it: reads the size and the back-offset from the
// header, clears its link word, steps back to the block start and passes the block with the
// size plus the header size to the virtual call in slot 2 of this object. A null pointer is ignored.
void hkThreadMemory::sub_1409C7A60(void* a_ptr)
{
    if (a_ptr) {
        auto* header = static_cast<hkBlockHeader*>(a_ptr) - 1;
        std::int32_t size = header->size;
        std::int32_t offset = header->offset;
        header->next = nullptr;
        auto* block = static_cast<std::uint8_t*>(a_ptr) - offset;
        return BlockFree(block, size + static_cast<std::int32_t>(sizeof(hkBlockHeader)));
    }
}
