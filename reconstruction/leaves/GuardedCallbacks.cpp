// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original guarded static-callback wrapper template.
// GuardedCallbacks, methods and referenced symbols: GUESS(low) STANDIN; original owners and signatures unknown.
// Adapted bodies: none
// 0x1348fd0 GuardedCallbacks::Dispatch1348fd0
// 0x14045f0 GuardedCallbacks::Dispatch14045f0
#include "GuardedCallbacks.h"

void GuardedCallbacks::Dispatch1348fd0(void* unused, void* argument)
{
    (void)unused;
    if (CallbackGuard3356368 != 0 && CallbackSlot3356370 != nullptr)
    {
        CallbackSlot3356370(argument);
    }
}

void GuardedCallbacks::Dispatch14045f0(void* unused, void* argument)
{
    (void)unused;
    if (CallbackGuard3356368 != 0 && CallbackSlot3356370 != nullptr)
    {
        CallbackSlot3356370(argument);
    }
}
