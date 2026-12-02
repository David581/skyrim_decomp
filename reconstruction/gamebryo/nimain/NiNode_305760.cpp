// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x305760 TESObjectREFRSync::REFRSyncController::Remove
// CI hash: 0x305760 ?Remove@REFRSyncController@TESObjectREFRSync@@SA_NPEAVNiObjectNET@@@Z
// Adapted bodies: none
#include "NiNode_305760.h"

// Removes the REFRSyncController from a_object if present; returns true if removed.
// Owned by TESObjectREFRSync::REFRSyncController rather than NiNode (the file name was a guess):
// the first argument is null-checked and passed as `this` to NiObjectNET::GetController and
// NiObjectNET::RemoveController with this controller's RTTI, matching the CrashLogger PDB name.
bool TESObjectREFRSync::REFRSyncController::Remove(NiObjectNET* a_object)
{
    if (!a_object) {
        return false;
    }

    NiTimeController* controller = a_object->GetController(&ms_RTTI);
    if (!controller) {
        return false;
    }

    a_object->RemoveController(controller);
    return true;
}
