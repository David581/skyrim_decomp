// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfd2f90 NiAVObject::GetBSXFlags
// Adapted bodies: none
#include "NiAVObject_fd2f90.h"

BSXFlags* NiAVObject::GetBSXFlags(NiAVObject* a_node)
{
    BSXFlags* result = nullptr;
    if (a_node) {
        NiExtraData* extra = a_node->GetExtraData(g_bsxFlagsName3327878);
        if (extra && extra->GetRTTI() == &NiRTTI_BSXFlags3327868) {
            result = static_cast<BSXFlags*>(extra);
        }
    }
    return result;
}
