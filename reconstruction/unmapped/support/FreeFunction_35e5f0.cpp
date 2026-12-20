// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x35e5f0 IsActorsAIOff
// Adapted bodies: none
#include "FreeFunction_35e5f0.h"

// Reports whether the target actor's AI is disabled and logs the status when console output is active.
bool IsActorsAIOff(
    const void*,
    void*,
    TESObjectREFR* thisObj,
    void*,
    void*,
    void*,
    double& result,
    std::uint32_t&)
{
    Actor* actor = dynamic_cast<Actor*>(thisObj);
    if (actor) {
        if (!TestBit35e5f0(actor->actorFlags, 1)) {
            result = 1.0;
        } else {
            result = 0.0;
        }
        if (g_consoleShowOutput35e5f0) {
            ConsoleLog35e5f0* log = g_consoleLog35e5f0;
            log->Print(g_fmt35e5f0, actor->GetDisplayName(), TestBit35e5f0(actor->actorFlags, 1) ? g_strOff35e5f0 : g_strOn35e5f0);
        }
    }
    return true;
}
