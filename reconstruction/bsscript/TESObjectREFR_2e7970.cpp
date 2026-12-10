// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e7970 TESObjectREFR::Function2e7970
// Adapted bodies: none known. The header's DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT); that body was not opened. The origin check reports NiPointer::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:52 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:52 (NiPointer::operator= resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_2e7970.h"

void TESObjectREFR::Function2e7970(bool magicLight)
{
    REFR_LIGHT* lightData = magicLight ? extraList.GetMagicLightData() : extraList.GetLight();
    if (lightData) {
        if (lightData->light) {
            g_shadowSceneNode20d68b0->RemoveLightByNode(lightData->light);
            lightData->light = nullptr;
        }
        if (magicLight) {
            extraList.Function16e7c0();
        } else {
            extraList.Function16e7b0();
        }
    }
}
