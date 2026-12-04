// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol names; through Owner1245570.h, CommonLibSSE-NG declarations and sibling decompilation code).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and the Fallout 4 symbol file.
// 0x1245df0 NiSkinPartition::NiSkinPartition
// CI hash: 0x1245df0 ??0NiSkinPartition@@QEAA@XZ
// Adapted bodies: none
#include "NiSkinPartition_1245df0.h"

// Constructor: the base constructor runs first, then the fields at offsets 0x08, 0x10 and 0x18
// are set to zero. The owner stays NiSkinPartition as named by the CrashLogger PDB; the base is
// the class whose constructor is called on the object at offset 0.
NiSkinPartition::NiSkinPartition() : unk08(0), m_uiPartitions(0), m_pkPartitions(nullptr)
{
}
