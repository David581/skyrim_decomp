// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkFreeList, _calcTotalNumElements: CRASHLOGGER_PDB(59818@2026.10.24)
// hkFreeListNode: GUESS(low)
// m_activeBlocks, m_freeBlocks: SYMBOLS(fo4-pdb)
// unk00, unk08, unk10: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct hkFreeListNode;

class hkFreeList
{
public:
    static std::uint64_t _calcTotalNumElements(const hkFreeListNode* a_node);

    std::uint64_t _calcTotalNumElements();

    std::uint64_t          unk00;          // 00 unknown field
    std::uint64_t          unk08;          // 08 unknown field
    std::uint64_t          unk10;          // 10 unknown field
    hkFreeListNode*        m_activeBlocks; // 18, typed as the node pointer the static overload takes
    hkFreeListNode*        m_freeBlocks;   // 20, typed as the node pointer the static overload takes
};
static_assert(offsetof(hkFreeList, m_activeBlocks) == 0x18, "hkFreeList::m_activeBlocks placement");
static_assert(offsetof(hkFreeList, m_freeBlocks) == 0x20, "hkFreeList::m_freeBlocks placement");
