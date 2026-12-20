// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x35ec00 SetNoRumors
// Adapted bodies: none
#include "FreeFunction_35ec00.h"

// Parses a boolean flag, updates the actor's no-rumors extra data relative to its base NPC flag, and marks the change.
bool SetNoRumors(
    const void*    paramInfo,
    void*          scriptData,
    TESObjectREFR* thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&,
    std::uint32_t& opcodeOffsetPtr)
{
    std::int32_t flag = 0;
    if (!ParseParameters35ec00(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &flag)) {
        return false;
    }
    Actor* actor = dynamic_cast<Actor*>(thisObj);
    if (actor) {
        bool want = false;
        if (flag != 0) {
            want = true;
        }
        const bool baseHas = ((actor->baseForm->npcFlags >> 13) & 1u) != 0;
        if (want == baseHas) {
            actor->extraData.RemoveNoRumors();
        } else {
            actor->extraData.UpdateNoRumors(want);
        }
        actor->MarkChanged(0x80000000u);
    }
    return true;
}
