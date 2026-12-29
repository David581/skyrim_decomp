// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f60f0 BGSAcousticSpaceListener::Update
// CI hash: 0x3f60f0 ?Update@BGSAcousticSpaceListener@@UEAAXM@Z
// Adapted bodies: none
#include "BGSAcousticSpaceListener_3f60f0.h"

// Counts down every space that was left and deactivates the ones whose count has run out.
void BGSAcousticSpaceListener::Update(float)
{
    SpaceCountMap::iterator it = spaces.begin();
    while (it.entry != spaces.end()) {
        BSPointerHandle<TESObjectREFR> handle = { 0 };
        std::uint32_t                  frames = 0;
        it.Get(handle, frames);
        frames = frames ? frames - 1 : frames;
        if (frames == 0) {
            spaces.Erase(it);
            const SpaceRefPtr ref(handle);
            if (ref) {
                BGSAcousticSpace::Deactivate(static_cast<BGSAcousticSpace*>(ref->baseObject));
            }
        } else {
            it.Set(frames);
            it.Next();
        }
    }
}
