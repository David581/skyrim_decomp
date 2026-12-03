// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x517290 BGSTerrainManager::AllotChildNodes
// CI hash: 0x517290 ?AllotChildNodes@BGSTerrainManager@@QEAAPEAEXZ
// Adapted bodies: none
#include "BGSTerrainManager_517290.h"

// Allots a block of 0x140 bytes from the child node buffer: returns the current position
// and advances the position by 0x140. Returns null when the block would extend past the
// buffer end pointer.
std::uint8_t* BGSTerrainManager::AllotChildNodes()
{
    std::uint8_t* allotted = pChildNodeBufferCurr;
    std::uint8_t* next = allotted + 0x140;
    std::uint8_t* result = nullptr;
    if (next <= pChildNodeBufferEnd) {
        pChildNodeBufferCurr = next;
        result = allotted;
    }
    return result;
}
