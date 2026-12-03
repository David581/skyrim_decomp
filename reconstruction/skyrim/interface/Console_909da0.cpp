// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x909da0 Console::ReleaseGlobals
// Adapted bodies: none
#include "Console_909da0.h"

// Destroys the two global objects and clears their pointers. The handler is destroyed in
// place, without freeing its storage; the state object is deleted.
void Console::ReleaseGlobals()
{
    if (gConsoleHandler) {
        gConsoleHandler->~ConsoleHandler();
        gConsoleHandler = nullptr;
    }
    delete gConsoleState;
    gConsoleState = nullptr;
}
