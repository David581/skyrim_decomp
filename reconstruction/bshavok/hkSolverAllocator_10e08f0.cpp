// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10e08f0 hkSolverAllocator::blockAlloc_140E35E30
// CI hash: 0x10e08f0 ?blockAlloc_140E35E30@hkSolverAllocator@@QEAAPEAXH@Z
// Adapted bodies: none
#include "hkSolverAllocator_10e08f0.h"

// Allocates a block of at least a_numBytes bytes, rounded up to a multiple of 128.
// A zero request returns null. The rounded size is passed by address to AllocBlock.
void* hkSolverAllocator::blockAlloc_140E35E30(std::int32_t a_numBytes)
{
    if (a_numBytes != 0) {
        a_numBytes = (a_numBytes + 127) & ~127;
        return AllocBlock(&a_numBytes, true);
    }
    return nullptr;
}
