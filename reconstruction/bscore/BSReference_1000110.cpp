// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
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
