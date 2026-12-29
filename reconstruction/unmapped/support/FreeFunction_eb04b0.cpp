// Source exposure: mixed (the pinned image listing; names of the Fallout 4 sibling decompilation; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the class layout follows the Fallout 4 decompilation.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeb04b0 NiFixedAllocator_eb04b0::AddChunk
// CI hash: 0xeb04b0 ?AddChunk@NiFixedAllocator_eb04b0@@QEAAXAEBUChunk@1@@Z
// Adapted bodies: none.
#include "FreeFunction_eb04b0.h"

// Copies the chunk behind the last one and makes room for exactly one more when the list is full.
void NiFixedAllocator_eb04b0::AddChunk(const Chunk& a_chunk)
{
    const std::size_t index = numChunks;
    const std::size_t newNumChunks = index + 1;
    if (newNumChunks > maxNumChunks) {
        // NOTE: original does not test the result, so a failed resize loses the list and the copy below writes through null.
        chunks = static_cast<Chunk*>(Reallocate_eacb50(chunks, newNumChunks * sizeof(Chunk)));
        maxNumChunks = newNumChunks;
    }
    chunks[index] = a_chunk;
    ++numChunks;
}
