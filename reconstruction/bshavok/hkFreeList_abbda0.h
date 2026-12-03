// Source exposure: mixed (the sibling decompilation for the body; pinned image listing; CrashLogger PDB names; fo4 symbol-file layout names).
// Code origin: adapted from the sibling decompilation (the freeAllFreeBlocks body), checked against the pinned image listing; names also from the CrashLogger PDB.
// hkFreeList, freeAllFreeBlocks: CRASHLOGGER_PDB(59818@2026.10.24)
// m_freeBlocks: SYMBOLS(fo4-pdb)
// freeAllFreeBlocks body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkFreeListBlock,FreeBlockList: GUESS(low)
// unk00, unk08, unk10, unk18: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct hkFreeListBlock;

class hkFreeList
{
public:
    void freeAllFreeBlocks();
    void FreeBlockList(hkFreeListBlock* a_blocks);

    std::uint64_t unk00;                // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
    hkFreeListBlock* m_freeBlocks;      // 20
};
static_assert(offsetof(hkFreeList, m_freeBlocks) == 0x20, "hkFreeList::m_freeBlocks offset");
