// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x95f710 MenuControls::SetKeyRepeatRates
// Adapted bodies: none
#include "MenuControls_95f710.h"

// Stores two floats in the console-open handler when one is set; a null handler is ignored.
void MenuControls::SetKeyRepeatRates(float a_rate1, float a_rate2)
{
    ConsoleOpenHandler* handler = consoleOpenHandler;
    if (handler) {
        handler->rate18 = a_rate1;
        handler->rate14 = a_rate2;
    }
}
