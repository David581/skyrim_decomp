// Near miss: 53.53% | control-flow
// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2d64b0 BSFadeNode::IsFadeInProgress
// Adapted bodies: none taken; resemblance only: NiPoint3::operator= (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380, CC0-1.0); TestBit (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422, CC0-1.0); both written independently, the sibling bodies were not opened.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3 operator=, a member-wise copy)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (a bit test by index)
#include "include/2d64b0/BSFadeNode_2d64b0.h"

// Guess: whether the node is still visible while fading; a node that fades
// normally first steps its fade against the camera.
bool BSFadeNode::IsFadeInProgress()
{
    bool inProgress = false;
    BSFadeNode* fade = AsFadeNode();
    if (fade && (fade->fadeBusyBits & kBusyFadeBits)) {
        return true;
    }

    const std::uint32_t flags = avFlags;
    if (TestBit(flags, kStaticFadeBit)) {
        if (!fade || 0.0f < fade->currentFade) {
            return true;
        }
        return false;
    }
    if (TestBit(~flags, kSkipFadeBit)) {
        if (!fade || fade->worldBound.radius == 0.0f || TestBit(fade->avFlags, kFadeLockedBit)) {
            return true;
        }
        NiCamera* camera = GetWorldCamera();
        NiBound viewSphere;
        viewSphere.center = camera->translate;
        viewSphere.radius = camera->cameraUnk184;
        fade->Function14e6170(fade->fadeAmount, viewSphere);
        return 0.0f < fade->currentFade;
    }
    if (fade && fade->worldBound.radius == 0.0f) {
        inProgress = true;
    }
    return inProgress;
}
