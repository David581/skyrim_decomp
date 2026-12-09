// Near miss: 63.85% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x73d270 MountInteraction::Function73d270
// Adapted bodies: none copied. The reference release resembles, same shape, the BSHandleRefObject reference release of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), which was not opened; it was written from the pinned image listing.
#include "include/73d270/MountInteraction_73d270.h"

void MountInteraction::Function73d270(RefrInteraction* interaction)
{
    const HandleReference<TESObjectREFR> ref(riderHandle);
    if (ref) {
        ref->extraList.SetInteractionData(interaction);
        ref->AddChange(kChange80000000);
    }
}
