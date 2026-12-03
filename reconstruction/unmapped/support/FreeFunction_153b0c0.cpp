// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x153b0c0 IsFocusShadowsEnabled
// CI hash: 0x153b0c0 ?IsFocusShadowsEnabled@@YA_NXZ
// Adapted bodies: none
#include "FreeFunction_153b0c0.h"

// Returns true only when the focus shadows flag is set and the count is nonzero.
bool IsFocusShadowsEnabled()
{
    if (!g_focusShadowsFlag) {
        return false;
    }
    if (g_focusShadowsCount == 0) {
        return false;
    }
    return true;
}
