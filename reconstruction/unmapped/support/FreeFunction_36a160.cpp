// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x36a160 InterruptCast
// Adapted bodies: none
#include "FreeFunction_36a160.h"

// Interrupts active spell casting on an actor or non-actor magic caster reference.
bool InterruptCast(
    const void*,
    void*,
    RefObj36a160* thisObj,
    void*,
    void*,
    void*,
    double&,
    std::uint32_t&)
{
    if (thisObj) {
        RefObj36a160* actor = (thisObj->formType == 0x3E) ? thisObj : nullptr;
        if (actor) {
            actor->StopCasting(false);
            return true;
        }
        ExtraDataList36a160& extra = thisObj->extraList;
        BSExtraData*         extraData = nullptr;
        {
            ReadLockGuard36a160 guard(&extra.lock);
            extraData = extra.GetByType(0x31);
        }
        MagicCaster* caster = dynamic_cast<MagicCaster*>(extraData);
        if (caster) {
            caster->InterruptNonActorCast(false);
        }
    }
    return true;
}
