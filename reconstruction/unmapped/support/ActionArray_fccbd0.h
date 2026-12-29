// Source exposure: mixed (the pinned image listing; the merged unit named under Adapted bodies, which names the sibling Fallout 4 decompilation, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the step to the next action is adapted as said below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ActionArray_fccbd0::NextAction, from ActionArray_fcc2f0::NextAction in the merged unit unmapped/support/ActionArray_fcc2f0.h (CC0-1.0)
// StoreW, Objfcc5a0, unk00, unk0C, unk10, gObjfcc5a0EntrySizes: declared in the included header and labelled there
// ActionArray_fccbd0, CountActions, NextAction, a_entry, kind, next: GUESS(low); the suffix is the address of the function compared here
#pragma once

#include "ActionArray_fcc2f0.h"

// The packed list of water current actions. The merged ActionArray_fcc2f0 keeps its step to the next action to itself.
class ActionArray_fccbd0 : public Objfcc5a0
{
public:
    void CountActions();  // compared: 0xfccbd0

private:
    // Returns the action after a_entry, or null when a_entry is the last one.
    __m128* NextAction(__m128* a_entry) const
    {
        int kind;
        StoreW(reinterpret_cast<float*>(&kind), a_entry[2]);
        __m128* next = a_entry + gObjfcc5a0EntrySizes[kind];
        return next < unk00 + unk0C ? next : nullptr;
    }
};
