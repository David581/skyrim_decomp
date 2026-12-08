// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1000110 BSReference::LoadBinary
// Adapted bodies: none
#include "BSReference_1000110.h"

void BSReference::LoadBinary(BSStream* a_stream)
{
    NiObject::LoadBinary(a_stream);
    a_stream->ReadLinkId(&linkId);
    NiObject* object = a_stream->ResolveLink(linkId);
    if (object) {
        a_stream->Slot0A(object);
    }
}
