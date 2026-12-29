// Source exposure: mixed (the pinned image listing; image RTTI and CrashLogger PDB names through bssystem/BSIStream_fe48a0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x242680 LoadLipData_242680
// CI hash: 0x242680 ?LoadLipData_242680@@YAXAEBV?$BSTSmartPointer@VStream@BSResource@@@@_K1PEAPEAULipData@@@Z
// Adapted bodies: none
#include "FreeFunction_242680.h"

// Reads the lip data of a resource stream and hands it to the caller.
void LoadLipData_242680(const BSTSmartPointer<BSResource::Stream>& a_source, std::uint64_t, std::uint64_t, LipData** a_result)
{
    ResourceReader stream(a_source);
    *a_result = ReadLipData_2431c0(stream);
}
