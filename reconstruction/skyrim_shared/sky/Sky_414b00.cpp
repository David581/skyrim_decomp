// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// Adapted bodies: none known. The origin check reports NiColor::operator*= (a member by member scale) as similar to the sibling bodies cited below (CC0-1.0); it was written from the pinned image listing and those files were not opened.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:42 (NiColor::operator*= resembles this body; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:439 (NiColor::operator*= resembles this body; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x414b00 Sky::Function414b00
#include "Sky_414b00.h"

void Sky::Function414b00(float delta)
{
    AutoMemContext context(0x5D);
    bool wasHidden = false;
    if (g_pauseState21a05e8->paused) {
        return;
    }

    if (interiorSkyTimer >= g_interiorSkyInterval209e798 || !g_interiorSkyEnabled31e0dad) {
        interiorSkyTimer = 0.0f;
        const std::uint32_t savedMode = mode;
        if (InInterior()) {
            mode = kModeFull;
            Function412df0();
            Function413a30();
            if (atmosphere) {
                atmosphere->Update(this, delta);
            }
            if (clouds) {
                clouds->Update(this, delta);
            }
            if (moonsRoot) {
                wasHidden = (moonsRoot->flags & NiNode::kHiddenBit) != 0;
                moonsRoot->flags |= NiNode::kHiddenBit;
            }
            NiColor color = skyColor[kSkyColor8];
            color *= 0.5f;
            g_clearColorState3331f40.SetClearColor(color.red, color.green, color.blue, 1.0f);
        }
        if (InInterior()) {
            mode = savedMode;
            Function411ec0(0.0f);
            if (moonsRoot) {
                if (wasHidden) {
                    moonsRoot->flags |= NiNode::kHiddenBit;
                } else {
                    moonsRoot->flags &= ~NiNode::kHiddenBit;
                }
            }
            g_clearColorState3331f40.RestoreClearColor();
        }
    } else {
        interiorSkyTimer += delta;
    }
}
