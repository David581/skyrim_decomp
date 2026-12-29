// Source exposure: mixed (the executable's run-time type information; sibling-build symbol names; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// 0xbb1980 BSSynchronizedClipGenerator_bb1980::activateClipGenerator
// CI hash: 0xbb1980 ?activateClipGenerator@BSSynchronizedClipGenerator_bb1980@@QEAAXAEBVhkbContext@@AEAVhkbClipGenerator_bb1980@@@Z
// Adapted bodies: none.
#include "BSSynchronizedClipGenerator_bb1980.h"

// Activates the clip with the animation binding of this generator.
void BSSynchronizedClipGenerator_bb1980::activateClipGenerator(const hkbContext& a_context, hkbClipGenerator_bb1980& a_clip)
{
    // The clip keeps its own index; the one of this generator only serves the activation.
    const std::int16_t index = animationBindingIndex;
    const std::int16_t clipIndex = a_clip.animationBindingIndex;
    if (index != hkbClipGenerator_bb1980::kNoBinding) {
        a_clip.animationBindingIndex = index;
    }
    a_clip.activate(a_context);
    if (index == hkbClipGenerator_bb1980::kNoBinding) {
        if (a_clip.animationControl && animationBinding) {
            a_clip.animationControl->setAnimationBinding(animationBinding);
        }
    } else {
        a_clip.animationBindingIndex = clipIndex;
    }
}
