// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x361fb0 GetObjectiveCompleted
// Adapted bodies: none
#include "FreeFunction_361fb0.h"

// Checks whether the specified quest objective is in a completed state and logs the result when console output is active.
bool GetObjectiveCompleted(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr)
{
    Quest361fb0*  quest;
    std::uint32_t index;
    if (!ParseParameters361fb0(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &quest, &index)) {
        return false;
    }
    if (quest) {
        QuestObjective361fb0* obj = quest->GetObjective(index);
        if (obj) {
            const double val = (static_cast<std::uint8_t>(obj->state - 2u) <= 1u) ? 1.0 : 0.0;
            result = val;
            if (g_consoleShowOutput361fb0) {
                g_consoleLog361fb0->Print(g_fmt361fb0, val);
            }
        }
    }
    return true;
}
