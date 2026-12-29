// Source exposure: binary-analysis (pinned image and the callback declaration in FreeFunction_eaf440.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeaf420 Functioneaf420
// CI hash: 0xeaf420 ?Functioneaf420@@YA_NPEBD@Z
// Adapted bodies: none.
#include "FreeFunction_eaf420.h"

// Calls the directory creation callback.
bool Functioneaf420(const char* a_path)
{
    return g_callback20ce970(a_path);
}
