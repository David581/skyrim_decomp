// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x700c80 ActorProcess::LookUpAttackData700c80
// Adapted bodies: none known. The header's NiRefObject::DecRefCount, IncRefCount, NiPointer::operator= and BSTSmartPointer::operator-> follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), include/RE/N/NiSmartPointer.h:78 (NiPointer::operator=), include/RE/B/BSTSmartPointer.h:203 (BSTSmartPointer::operator->) (MIT); those bodies were not opened. NiRefObject::IncRefCount also resembles the sibling bodies cited below (CC0-1.0), which were not opened.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27
#include "ActorProcess_700c80.h"

bool ActorProcess::LookUpAttackData700c80(Actor* actor, const BSFixedString& eventName, NiPointer<BGSAttackData>& chosen)
{
    bool found = false;
    if (high) {
        found = actor->baseForm->attackDataMap->GetAttackData(eventName, high->attackData);
        chosen = high->attackData;
    }
    return found;
}
