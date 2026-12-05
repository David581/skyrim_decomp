// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5d8ca0 NightEyeEffect::Finish
// CI hash: 0x5d8ca0 ?Finish@NightEyeEffect@@QEAAPEAXXZ
// Adapted bodies: none
#include "NightEyeEffect_5d8ca0.h"

// Advances the menu movie for this effect, then calls Slot2 on the host object. The
// owner is NightEyeEffect as the CrashLogger name gives it; the callee's CrashLogger
// name names MainMenu, so the owner is not confirmed. Returns the Slot2 result when
// it is non-null, otherwise the null result.
void* NightEyeEffect::Finish()
{
    MainMenu::AdvanceMovie(this);
    void* result = host->Slot2();
    if (result != nullptr) {
        return host->Slot2();
    }
    return result;
}
