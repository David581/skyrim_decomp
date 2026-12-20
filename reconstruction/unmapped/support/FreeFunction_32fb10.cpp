// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x32fb10 IsInCriticalStage
// Adapted bodies: none
#include "FreeFunction_32fb10.h"
#include "../../skyrim_shared/conditions/Script.h"

// Reports 1.0 when the actor's critical stage equals the requested stage.
bool IsInCriticalStage(TESObjectREFR* ref, std::int32_t stage, void*, double* result)
{
    double       value = 0.0;
    const double one = g_doubleOne;
    *result = 0.0;
    Actor* actor = (ref->formType == 0x3E) ? static_cast<Actor*>(ref) : nullptr;
    if (actor && actor->criticalStage == stage) {
        value = one;
        *result = 1.0;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837d08, (value == one) ? g_textMatch : g_textMismatch, g_stageNames[stage]);
    }
    return true;
}
