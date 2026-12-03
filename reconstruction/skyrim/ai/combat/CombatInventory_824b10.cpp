// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x824b10 CombatInventory::CalculateCurrentMaximumRange
// CI hash: 0x824b10 ?CalculateCurrentMaximumRange@CombatInventory@@QEAAMXZ
// Adapted bodies: none
#include "CombatInventory_824b10.h"

// Returns the maximum range reported by the controller from GetCombatController, or 0 when
// there is no controller. The CrashLogger prototype says void; the listing leaves a float in
// the return register, so the return type is float here.
float CombatInventory::CalculateCurrentMaximumRange()
{
    CombatController* controller = GetCombatController();
    if (controller) {
        return controller->GetMaximumRange();
    }
    return 0.0f;
}
