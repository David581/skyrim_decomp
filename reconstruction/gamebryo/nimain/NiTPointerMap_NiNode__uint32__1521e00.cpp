// Source exposure: mixed (pinned image listing; CrashLogger PDB names)
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1521e00 NiTPointerMap_NiNode::uint32_::free_value_140D504D0
// CI hash: 0x1521e00 ?free_value_140D504D0@uint32_@NiTPointerMap_NiNode@@SAPEAXPEAXPEAVLeafForward15a743c@@@Z
// Adapted bodies: none
#include "NiTPointerMap_NiNode__uint32__1521e00.h"

// Clears the 32-bit field at offset 0x10 of a_value, then returns the result of
// a_value->Forward(0x18). The first argument is not read.
void* NiTPointerMap_NiNode::uint32_::free_value_140D504D0(void* a_unused, LeafForward15a743c* a_value)
{
    a_value->unk10 = 0;
    return a_value->Forward(0x18);
}
