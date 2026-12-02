// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x2e63b0 BSFadeNode::HasAddonMarkerFlag
// CI hash: 0x2e63b0 ?HasAddonMarkerFlag@BSFadeNode@@QEAA_NXZ
// Adapted bodies: none
#include "BSFadeNode_2e63b0.h"

// Returns true when the extra-data entry under the fixed key exists and bit 4 of its flags is set.
bool BSFadeNode::HasAddonMarkerFlag()
{
    NiExtraData* extra = GetExtraDataByName(g_addonMarkerKey);
    if (extra != nullptr) {
        if (HasFlagBit(extra->flags, 4)) {
            return true;
        }
    }
    return false;
}
