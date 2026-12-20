// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7cee40 NPCAttachHandler::Handle
// Adapted bodies: none
#include "NPCAttachHandler_7cee40.h"

// Finds the bone the event names in the 3D of the reference the actor's process holds and, when it is
// there, has the actor run Function304e80 on that reference and bone. Always reports the event handled.
bool NPCAttachHandler::Handle(Actor& a_handler, const BSFixedString& a_parameter)
{
    ObjectRefHandle    held;
    const RefPtr17ed00 target(a_handler.currentProcess->Function725300(held));
    if (target) {
        NiAVObject* const root = target->Get3D2();
        if (root) {
            NiAVObject* const bone = NiAVObject::GetBoneFromName(root, a_parameter, true);
            if (bone) {
                a_handler.Function304e80(target.get(), bone, &g_unk20cefc0, true);
            }
        }
    }
    return true;
}
