// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1166360 hkKdTreeCpuBroadphaseBundleCastCollector::ctor
// CI hash: 0x1166360 ??0hkKdTreeCpuBroadphaseBundleCastCollector@@QEAA@XZ
// Adapted bodies: none
#include "hkKdTreeCpuBroadphaseBundleCastCollector_1166360.h"

// Constructs the collector and zeroes its fields at offsets 0x18, 0x80, 0x88, 0x90 and 0x98.
hkKdTreeCpuBroadphaseBundleCastCollector::hkKdTreeCpuBroadphaseBundleCastCollector()
    : unk18(0), unk80(0), unk88(0), unk90(0), unk98(0)
{
}
