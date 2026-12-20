// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa253e0 QuitToMainMenu
// Adapted bodies: none
#include "FreeFunction_a253e0.h"

// Quits to the main menu by queueing a quit command.
void QuitToMainMenu(VMState*, std::uint32_t, StaticFunctionTag*)
{
    PrepareQuit(0);
    SubmitQuitCommand(g_quitDelay, new QuitCommand, 0.0f);
}
