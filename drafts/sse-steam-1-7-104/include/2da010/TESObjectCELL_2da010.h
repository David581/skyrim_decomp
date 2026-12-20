// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LOADED_CELL_DATA, unk100: CRASHLOGGER_PDB(59818@2026.10.24); the PDB types the list at 0x100 as BSSimpleList<BSPointerHandle<TESObjectREFR>>
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2da010, Unk100Node, item, unk04, next, Unk100Node::Function2dc830, a_handle, kCellMemoryContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// g_memoryContext_tls_0x768: GUESS(low); the thread's current allocation context, shared with the
// merged AutoMemContext users (bscore/AutoMemContext.h declares the same variable).
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// BSPointerHandle: a handle word naming a reference.
struct BSPointerHandle
{
    std::uint32_t handle;  // 00
};

// One entry of the list at LOADED_CELL_DATA+0x100; the first entry lives in the head itself.
struct Unk100Node
{
    void Function2dc830(int a_flag);

    BSPointerHandle item;   // 00
    std::uint32_t   unk04;  // 04
    Unk100Node*     next;   // 08
};
static_assert(sizeof(Unk100Node) == 0x10, "Unk100Node layout");

struct LOADED_CELL_DATA
{
    std::uint8_t unk000[0x100];  // 000
    Unk100Node   unk100;         // 100
};
static_assert(offsetof(LOADED_CELL_DATA, unk100) == 0x100, "the list head sits at 0x100");

class TESObjectCELL
{
public:
    // Guess: the allocation context the loaded cell's storage is charged to.
    static constexpr std::uint32_t kCellMemoryContext = 0x6A;

    void Function2da010(const BSPointerHandle& a_handle);

    std::uint8_t      unk00[0x130];  // 00
    LOADED_CELL_DATA* loadedData;    // 130
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loadedData offset");
