// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x553160 IAnimationGraphManagerHolder::Function553160
// Adapted bodies: none
#include "IAnimationGraphManagerHolder_553160.h"

// Takes the holder's animation graph manager and restores its state from the stream when the
// stream says one is present; the answer says whether one was present.
bool IAnimationGraphManagerHolder::Function553160(IAnimationStreamRead& a_stream)
{
    bool present;
    {
        BSTSmartPointer<BSAnimationGraphManager> manager;
        GetAnimationGraphManagerImpl(manager);
        present = true;
        a_stream.ReadFlag(&present);
        if (present) {
            if (manager) {
                manager->Restore(&a_stream);
            } else {
                BSAnimationGraphManager scratch;
                scratch.Restore(&a_stream);
            }
        }
    }
    return present;
}
