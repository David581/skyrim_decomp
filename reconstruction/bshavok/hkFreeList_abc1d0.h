// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkFreeList, _calcTotalNumElements: CRASHLOGGER_PDB(59818@2026.10.24)
// hkFreeListNode, next, unk08, unk10, numElements: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkFreeListNode
{
    const hkFreeListNode* next;        // 00
    std::uint64_t         unk08;       // 08 unknown field
    std::uint64_t         unk10;       // 10 unknown field
    std::uint64_t         numElements; // 18
};
static_assert(offsetof(hkFreeListNode, next) == 0x00, "hkFreeListNode::next placement");
static_assert(offsetof(hkFreeListNode, numElements) == 0x18, "hkFreeListNode::numElements placement");

class hkFreeList
{
public:
    static std::uint64_t _calcTotalNumElements(const hkFreeListNode* a_node);
};
