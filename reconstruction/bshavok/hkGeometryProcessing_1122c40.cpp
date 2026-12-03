// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1122c40 hkGeometryProcessing::generateRandomDistribution
// CI hash: 0x1122c40 ?generateRandomDistribution@hkGeometryProcessing@@SAXPEAX000@Z
// Adapted bodies: none
#include "hkGeometryProcessing_1122c40.h"

// Forwards its four register arguments unchanged to sub_1122C60, passing zero as the fifth
// argument and a null pointer as the sixth.
void hkGeometryProcessing::generateRandomDistribution(void* a_arg0, void* a_arg1, void* a_arg2, void* a_arg3)
{
    sub_1122C60(a_arg0, a_arg1, a_arg2, a_arg3, 0, nullptr);
}
