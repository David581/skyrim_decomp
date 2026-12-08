// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xef3650 NiSourceTexture::GetExtents
// Adapted bodies: none
#include "NiSourceTexture_ef3650.h"

void NiSourceTexture::GetExtents(std::uint32_t* a_width, std::uint32_t* a_height, std::uint32_t* a_depth, std::uint32_t* a_levels)
{
    if (rendererData) {
        g_textureDataSystem.QueryExtents(rendererData, a_width, a_height, a_depth, a_levels);
    } else {
        *a_width = 0;
        *a_height = 0;
        *a_depth = 0;
        *a_levels = 0;
    }
}
