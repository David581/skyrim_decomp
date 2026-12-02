// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// 0x11a2360 png_get_valid
// CI hash: 0x11a2360 ?png_get_valid@@YAIPEBXPEBUPngValidInfo@@I@Z
// Adapted bodies: none
#include "FreeFunction_11a2360.h"

// Returns the bits of a_info->valid selected by a_mask. Returns 0 when either pointer is null.
std::uint32_t png_get_valid(const void* a_first, const PngValidInfo* a_info, std::uint32_t a_mask)
{
    if (a_first == nullptr || a_info == nullptr) {
        return 0;
    }
    return a_info->valid & a_mask;
}
