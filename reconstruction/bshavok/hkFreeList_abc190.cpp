// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabc190 hkFreeList::_calcTotalNumElements
// CI hash: 0xabc190 ?_calcTotalNumElements@hkFreeList@@QEAA_KXZ
// Adapted bodies: none
#include "hkFreeList_abc190.h"

// Returns the sum of the static overload's results for the pointers at offsets 0x20 and 0x18.
// The owner is hkFreeList, as the CrashLogger name and the static overload both say.
std::uint64_t hkFreeList::_calcTotalNumElements()
{
    return _calcTotalNumElements(m_freeBlocks) + _calcTotalNumElements(m_activeBlocks);
}
