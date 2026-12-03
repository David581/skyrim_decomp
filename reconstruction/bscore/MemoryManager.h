// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the accessor follows the form in reconstruction/bsshader/ImageSpaceShaderParam_152afd0.h and is checked by compare through its callers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Instance: SYMBOLS(fo4-pdb)
// SetUpOnce, g_memoryManager, g_memoryManagerState, a_state: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

// No data member is declared: the compared callers only take the object's address.
class MemoryManager
{
public:
    static MemoryManager& Instance();
    void SetUpOnce(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
    void Deallocate(void* a_ptr, bool a_alignmentRequired);
};

// The manager object and the word that tracks its one-time setup are separate globals.
extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// Hands out the process allocator and runs its setup first while the state word is not yet 2.
inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}
