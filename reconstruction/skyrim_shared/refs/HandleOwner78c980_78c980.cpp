// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78c980 HandleOwner78c980::Function78c980
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3 src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and to momusdigital/f3_decomp@f5bac1b src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#include "HandleOwner78c980_78c980.h"

// Points the output at the actor the stored handle names, or at nothing when it is stale; true when it names one.
bool HandleOwner78c980::Function78c980(NiPointer<Actor>& a_actor) const
{
    {
        const ActorHandlePtr ref(actor);
        a_actor = ref;
    }
    return a_actor.get() != nullptr;
}
