// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1e5650 TESForm::AddChange
// CI hash: 0x1e5650 ?AddChange@TESForm@@QEAA_NH@Z
// Adapted bodies: none
#include "TESForm_1e5650.h"

// Queues a change for this form in the global change manager and returns its result.
// Returns false when no manager exists. The owner stays TESForm because the form is
// passed to the manager as its second argument; the PDB prototype names another first
// parameter, so the owner is not confirmed.
bool TESForm::AddChange(std::int32_t a_change)
{
    if (gChangeManager) {
        return gChangeManager->AddFormChange(this, a_change, false);
    }
    return false;
}
