// Source exposure: mixed (pinned image listing; CrashLogger PDB name).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// 0x11a2140 png_get_sBIT
// CI hash: 0x11a2140 ?png_get_sBIT@@YAIPEAXPEAUFunctionObject@@PEAPEAX@Z
// Adapted bodies: none
#include "FreeFunction_11a2140.h"

// Returns 0 when a_context, a_object or a_out is null, or when bit 0x02 of the flags byte
// of a_object is clear. Otherwise stores the address of the field at offset 0x50 of a_object
// through a_out and returns 2. a_context is only null-checked.
std::uint32_t png_get_sBIT(void* a_context, FunctionObject* a_object, void** a_out)
{
    if (a_context == nullptr || a_object == nullptr || (a_object->flags & 0x02) == 0 || a_out == nullptr) {
        return 0;
    }
    *a_out = &a_object->unk50;
    return 2;
}
