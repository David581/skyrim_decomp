// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x35cf50 Script::ReleaseWeatherOverride
// CI hash: 0x35cf50 ?ReleaseWeatherOverride@Script@@SA_NXZ
// Adapted bodies: none
#include "Script_35cf50.h"

// Passes the result of GetSky to a Sky member function and returns true. The owner
// is kept as the CrashLogger name's class (Script); the function never reads a Script object.
bool Script::ReleaseWeatherOverride()
{
    Sky& sky = *GetSky();
    sky.ReleaseWeatherOverride();
    const bool handled = true;
    return handled;
}
