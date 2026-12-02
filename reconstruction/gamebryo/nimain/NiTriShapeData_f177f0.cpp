// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; class names from the CrashLogger PDB.
// 0xf177f0 NiTriShapeData::NiTriShapeData
// CI hash: 0xf177f0 ??0NiTriShapeData@@QEAA@XZ
// Adapted bodies: none
#include "NiTriShapeData_f177f0.h"

// Constructs NiTriShapeData: builds the NiTriBasedGeomData base, installs the vtable,
// and zeroes the 32-bit field at offset 0x70 and the 64-bit field at offset 0x78.
NiTriShapeData::NiTriShapeData()
{
    unk70 = 0;
    unk78 = 0;
}
