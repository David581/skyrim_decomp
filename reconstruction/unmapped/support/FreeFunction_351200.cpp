// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x351200 ModScale
// Adapted bodies: none
#include "FreeFunction_351200.h"

// Adds a clamped scale delta to the target reference and refreshes its 3D representation.
bool ModScale(
    const void*    paramInfo,
    void*          scriptData,
    RefObj351200*  thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&,
    std::uint32_t& opcodeOffsetPtr)
{
    float delta = 0.0f;
    if (!ParseParameters351200(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &delta)) {
        return false;
    }
    if (thisObj) {
        delta = thisObj->GetScale() + delta;
        if (delta > 2.0f) {
            delta = 2.0f;
        } else if (!(delta >= 0.5f)) {
            delta = 0.5f;
        }
        thisObj->SetScale(delta);
        thisObj->Update3D(true);
    }
    return true;
}
