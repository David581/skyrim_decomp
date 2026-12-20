// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x96a7e0 ShowLimitedRaceMenu_1409797B0_0
// Adapted bodies: none
#include "FreeFunction_96a7e0.h"

namespace {
// Restores the thread priority value when the scope ends.
struct ScopedMenuPriority {
    ScopedMenuPriority()
        : saved(g_menuPriority)
    {
        g_menuPriority = 0x46;
    }
    ~ScopedMenuPriority() { g_menuPriority = saved; }
    std::uint32_t saved;
};
}

// Shows the limited race menu with a raised priority for the duration of the call.
void ShowLimitedRaceMenu_1409797B0_0()
{
    g_limitedRaceMenuFlag = true;
    ScopedMenuPriority priority;
    SubmitMenuMessage(g_menuQueue, &g_limitedRaceMenuNames->raceMenu, 1, 0);
}
