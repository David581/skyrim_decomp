// Source exposure: mixed (the public Fallout 4 sibling source (f4_decomp); the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the parameters, the message and the offsets follow the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Movie::LoadBink from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_5_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_5_o2.cpp:244
// 0x11b1f30 Movie::LoadBink
// CI hash: 0x11b1f30 ?LoadBink@Movie@@QEAA_NPEBD_N11@Z
#include "Movie_11b1f30.h"

#include "bscore/Unlock1c9850.h"

// Opens the video when that has not happened yet, works out where it is drawn and creates its texture.
bool Movie::LoadBink(const char* a_path, bool a_quiet, bool a_flag, bool a_fullscreen)
{
    if (!pBinkData) {
        if (!OpenBink(a_path, a_quiet, a_flag, false)) {
            return false;
        }
    }

    fScale = g_moviePlayer_33508d0->CalculateScale(pBinkData->uiWidth, pBinkData->uiHeight, a_fullscreen);
    fXOffset = g_moviePlayer_33508d0->CalculateXOffset(fScale, pBinkData->uiWidth, a_fullscreen);
    fYOffset = g_moviePlayer_33508d0->CalculateYOffset(fScale, pBinkData->uiHeight, a_fullscreen);

    pTextureSet = OpenVideoTexture_11b2990(pBinkData->uiWidth, pBinkData->uiHeight, 4, 0x100, fScale, fXOffset, fYOffset);
    if (!pTextureSet) {
        if (!a_quiet) {
            Unlock1c9850::Function1c9850(nullptr, g_noTextureFormat_1abb380, a_path);
        }
        unk24 = 0;
        return false;
    }
    return true;
}
