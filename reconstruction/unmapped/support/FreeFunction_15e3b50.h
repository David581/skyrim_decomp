// Source exposure: mixed (the pinned image listing; community declarations and a Fallout 4 symbol name through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; the entry's later members follow the merged unmapped/support/FreeFunction_15e3c30.h
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// RequestPicture15e3b50, a_address, a_kind: GUESS(low); named as in the merged unmapped/support/ContentInfo15bd4e0_15bd4e0.h, which declares it with a const address and gives the result a picture type; it is the kept text
// g_cacheMap_15e3c30, Function1274b0: GUESS(low); as in the merged units FreeFunction_15e3c30 and FreeFunction_1274b0
// PictureEntry15e3b50, PictureMap15e3b50, id, kind, unk0C, picture, state, lastUsed, a_id, a_size, a_ptr: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <map>

#include "../../bscore/MemoryManager.h"
#include "FreeFunction_1274b0.h"

// guess: a picture that is asked for by its address and loaded later. Declared again because the entry types of the merged
// FreeFunction_15e3c30.h and FreeFunction_15e3a50.h hold the members that are set here as bytes without names.
struct PictureEntry15e3b50
{
    // Starts without a picture, in state 0.
    PictureEntry15e3b50(std::uint64_t a_id, std::uint32_t a_kind) :
        id(a_id), kind(a_kind), unk0C(false), picture(nullptr), state(0), lastUsed(0)
    {}

    // Entries live on the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, false); }

    std::uint64_t id;        // 00
    std::uint32_t kind;      // 08
    bool          unk0C;     // 0C
    void*         picture;   // 10
    std::uint32_t state;     // 18; 2 when the picture can be used
    std::uint64_t lastUsed;  // 20
};
static_assert(offsetof(PictureEntry15e3b50, unk0C) == 0x0C, "PictureEntry15e3b50::unk0C offset");
static_assert(offsetof(PictureEntry15e3b50, picture) == 0x10, "PictureEntry15e3b50::picture offset");
static_assert(offsetof(PictureEntry15e3b50, lastUsed) == 0x20, "PictureEntry15e3b50::lastUsed offset");
static_assert(sizeof(PictureEntry15e3b50) == 0x28, "PictureEntry15e3b50 size");

using PictureMap15e3b50 = std::map<std::uint64_t, PictureEntry15e3b50*>;

// noinline: the image calls this instantiation out of line, at 0x128470
extern template PictureEntry15e3b50*& PictureMap15e3b50::operator[](const std::uint64_t&);

// The merged FreeFunction_15e3c30.h declares the same map with its own entry type.
extern PictureMap15e3b50* g_cacheMap_15e3c30;  // data at 0x369b048

const char* RequestPicture15e3b50(char* a_address, std::uint32_t a_kind);  // compared: 0x15e3b50
