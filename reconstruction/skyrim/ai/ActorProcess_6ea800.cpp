// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6ea800 ActorProcess::Function6ea800
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "ActorProcess_6ea800.h"

void ActorProcess::Function6ea800(Actor* actor)
{
    if (!middleProcess && actor && TestBit(actor->boolFlags, Actor::kIsAMount)) {
        NiPointer<Actor> rider;
        if (actor->GetMountedBy(rider)) {
            if (rider->Function675520() <= 1) {
                rider->Function6d3660(2);
            } else {
                TESObjectCELL* cell = actor->parentCell;
                rider->Function677370(&actor->worldPosition, actor->GetFacingAngle(false), 0.0f, cell, actor->GetWorldSpace(), false);
            }
        }
    }
}
