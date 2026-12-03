// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// 0x11a7700 png_set_interlace_handling
// CI hash: 0x11a7700 ?png_set_interlace_handling@@YAIPEAUInterlaceHandlingObject@@@Z
// Adapted bodies: none
#include "FreeFunction_11a7700.h"

// Returns 1 when a_object is null or its enabled flag is clear. Otherwise sets the
// bit with value 2 in flags154 and returns 7.
std::uint32_t png_set_interlace_handling(InterlaceHandlingObject* a_object)
{
    if (a_object == nullptr || a_object->enabled253 == 0) {
        return 1;
    }
    a_object->flags154 |= 2;
    return 7;
}
