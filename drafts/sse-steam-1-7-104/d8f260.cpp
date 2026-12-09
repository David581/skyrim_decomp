// Near miss: 90.77% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd8f260 GASAsBroadcaster::BroadcastFromScript
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "include/d8f260/GFxEditTextCharacter_d8f260.h"

void GASAsBroadcaster::BroadcastFromScript(const GASFnCall& call)
{
    GASEnvironment* const environment = call.environment;
    const GASString eventName = call.Arg(0).ToString(environment);
    BroadcastMessage(call.environment, call.thisObject, eventName, call.argCount - 1, call.environment->TopIndex() - 1);
}
