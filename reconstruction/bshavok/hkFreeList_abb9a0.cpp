// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabb9a0 hkFreeList::hkFreeList
// CI hash: 0xabb9a0 ??0hkFreeList@@QEAA@PEAX0000@Z
// Adapted bodies: none
#include "hkFreeList_abb9a0.h"

// Constructor: passes its five arguments on to sub_140ABC360 and returns the new object.
hkFreeList::hkFreeList(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5)
{
    sub_140ABC360(a_arg1, a_arg2, a_arg3, a_arg4, a_arg5);
}
