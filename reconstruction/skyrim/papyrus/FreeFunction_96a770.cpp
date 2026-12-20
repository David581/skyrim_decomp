// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x96a770 ShowRaceMenu_1409797C0_0
// Adapted bodies: none
#include "FreeFunction_96a770.h"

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

// Shows the race menu with a raised priority for the duration of the call.
void ShowRaceMenu_1409797C0_0()
{
    ScopedMenuPriority priority;
    SubmitMenuMessage(g_menuQueue, &g_raceMenuNames->raceMenu, 1, 0);
}
