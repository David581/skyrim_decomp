// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x95f6f0 MenuControls::GetKeyRepeatRates
// Adapted bodies: none
#include "MenuControls_95f6f0.h"

// Copies two 32-bit values from the console-open handler into the caller's output
// pointers; does nothing when the handler is absent.
void MenuControls::GetKeyRepeatRates(std::int32_t* a_first, std::int32_t* a_second)
{
    ConsoleOpenHandler* handler = consoleOpenHandler;
    if (handler) {
        *a_first = handler->unk18;
        *a_second = handler->unk14;
    }
}
