// Source exposure: mixed (the pinned image listing; type names and CrashLogger PDB names through included headers).
// Code origin: original reconstruction from the pinned image listing; base classes and callees come from merged headers.
// SPDX-License-Identifier: CC0-1.0
// 0x13dc790 RequestJob_13dc790::~RequestJob_13dc790
// CI hash: 0x13dc790 ??1RequestJob_13dc790@@UEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_13dc790.h"

// Reports the transfer when asked, hands the result on, detaches and clears the owner's slot if the owner is still alive.
RequestJob_13dc790::~RequestJob_13dc790()
{
    if (report) {
        record.Report(Node130a390::unk08, g_label_1b0c790);
    }
    unk20 = reinterpret_cast<void*>(PrimaryBase130a390::unk08);
    Detach();
    ClearOwnerSlot_13dc790(owner);
}
