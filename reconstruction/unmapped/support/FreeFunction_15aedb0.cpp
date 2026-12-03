// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// 0x15aedb0 LZ4_compressBound
// CI hash: 0x15aedb0 ?LZ4_compressBound@@YAHI@Z
// Adapted bodies: none
#include "FreeFunction_15aedb0.h"

// Returns a_size + a_size / 255 + 16, dividing as a signed value, for a_size up to and including 0x7E000000; returns 0 for larger values.
int LZ4_compressBound(std::uint32_t a_size)
{
    if (a_size > 0x7E000000u) {
        return 0;
    }
    std::int32_t size = static_cast<std::int32_t>(a_size);
    return size + 16 + size / 255;
}
