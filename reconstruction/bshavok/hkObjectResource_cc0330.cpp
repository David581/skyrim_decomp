// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcc0330 hkObjectResource::stealContentsPointer
// CI hash: 0xcc0330 ?stealContentsPointer@hkObjectResource@@QEAAPEAXXZ
// Adapted bodies: none
#include "hkObjectResource_cc0330.h"

// Returns the result of the virtual GetContentsPointer call. When that result is non-null,
// the fields at offset 0x10 and 0x18 are cleared.
void* hkObjectResource::stealContentsPointer()
{
    void* result = GetContentsPointer();
    if (result != nullptr) {
        unk10 = nullptr;
        unk18 = nullptr;
    }
    return result;
}
