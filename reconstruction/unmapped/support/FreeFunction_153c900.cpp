// Source exposure: mixed (the pinned image listing; through FreeFunction_153c900.h, CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// 0x153c900 GetImageSpaceRenderTarget_TAAMASK_SSRMASK_SWAP
// CI hash: 0x153c900 ?GetImageSpaceRenderTarget_TAAMASK_SSRMASK_SWAP@@YAIXZ
// Adapted bodies: none
#include "FreeFunction_153c900.h"

// Returns 4 when the root's settings are missing or their flag is clear. Otherwise
// returns 4 combined with the inverted low bit of the global flag word.
std::uint32_t GetImageSpaceRenderTarget_TAAMASK_SSRMASK_SWAP()
{
    std::uint32_t result = 4;
    ImageSpaceSettings* settings = g_imageSpaceRoot->settings;
    if (settings != nullptr && settings->flag10 != 0) {
        result = (~g_imageSpaceFlags & 1) | 4;
    }
    return result;
}
