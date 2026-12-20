// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG where labelled; names as labelled below
// 0xa47370 PlayAnimation
// Adapted bodies: none
#include "FreeFunction_a47370.h"

// Plays a named animation on a non-actor reference, logging an error for actors.
bool PlayAnimation(void* vm, std::uint32_t stackId, TESObjectREFR* self, const BSFixedString<char>& animName)
{
    TESObjectREFR* const actor = (self->formType == 0x3E) ? self : nullptr;
    if (!actor) {
        BSFixedString<char> name(animName);
        return self->animHolder.NotifyAnimationGraph(name);
    }

    LogObjectError(self, g_msg19ab550, vm, stackId, 2);
    return false;
}
