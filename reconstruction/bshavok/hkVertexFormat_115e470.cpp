// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x115e470 hkVertexFormat::hkVertexFormat
// CI hash: 0x115e470 ??0hkVertexFormat@@QEAA@XZ
// Adapted bodies: none
#include "hkVertexFormat_115e470.h"

// Constructor: sets the element count to zero and returns the object.
hkVertexFormat::hkVertexFormat()
{
    m_numElements = 0;
}
