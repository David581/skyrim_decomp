// Source exposure: mixed (the pinned image listing; community declarations and a Fallout 4 symbol name through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; the entry's later members follow the merged unmapped/support/FreeFunction_15e3c30.h
// SPDX-License-Identifier: CC0-1.0
// 0x15e3b50 RequestPicture15e3b50
// CI hash: 0x15e3b50 ?RequestPicture15e3b50@@YAPEBDPEADI@Z
// Adapted bodies: none
// address, id, pictures: GUESS(low)
#include "FreeFunction_15e3b50.h"

// Makes an entry for the picture at an address when the map has none yet. Gives the kept copy of the address, whose own place in memory is the picture's number.
const char* RequestPicture15e3b50(char* a_address, std::uint32_t a_kind)
{
    // Passes the same address as the target and as the text, as the merged FreeFunction_15e3ac0.cpp does.
    const char* const address = Function1274b0(a_address, a_address);
    const std::uint64_t id = reinterpret_cast<std::uint64_t>(address);
    PictureMap15e3b50& pictures = *g_cacheMap_15e3c30;
    if (pictures.find(id) == pictures.end()) {
        pictures[id] = new PictureEntry15e3b50(id, a_kind);
    }
    return address;
}
