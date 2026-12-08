// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x65a1b0 Main::Function65a1b0
// Adapted bodies: none
#include "Main_65a1b0.h"

void Main::Function65a1b0()
{
    if ((!g_modeActive || g_modeOverride) && !skipUpdate) {
        g_system219e570->Apply(g_scale);
        g_systemC->Refresh();
        g_tes->Function1a17f0();
    }
}
