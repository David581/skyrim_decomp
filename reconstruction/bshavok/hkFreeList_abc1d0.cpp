// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabc1d0 hkFreeList::_calcTotalNumElements
// CI hash: 0xabc1d0 ?_calcTotalNumElements@hkFreeList@@SA_KPEBUhkFreeListNode@@@Z
// Adapted bodies: none
#include "hkFreeList_abc1d0.h"

// Sums numElements over the linked list that starts at a_node and follows next until null.
// A null start gives 0. The function does not use hkFreeList state.
std::uint64_t hkFreeList::_calcTotalNumElements(const hkFreeListNode* a_node)
{
    std::uint64_t total = 0;
    for (const hkFreeListNode* node = a_node; node; node = node->next) {
        total += node->numElements;
    }
    return total;
}
