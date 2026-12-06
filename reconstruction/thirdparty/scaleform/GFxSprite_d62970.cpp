// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd62970 ObjectToValued62970::Functiond62970
// Adapted bodies: none
#include "GFxSprite_d62970.h"

void ObjectToValued62970::Functiond62970()
{
    if (object && object->GetObjectType() == GASObjectInterface::kObjectType0B) {
        result->SetAsObject(static_cast<GASObject*>(object));
        return;
    }
    result->SetUndefined();
}
