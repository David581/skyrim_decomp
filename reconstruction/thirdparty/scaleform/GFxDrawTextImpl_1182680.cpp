// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations of GString).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1182680 GFxDrawTextImpl::GetRendererString
// CI hash: 0x1182680 ?GetRendererString@GFxDrawTextImpl@@QEBAAEAVGString@@AEAV2@@Z
// Adapted bodies: none
#include "GFxDrawTextImpl_1182680.h"

#include <new>

// Writes into a_out: a default-constructed string when the pointer at offset 0x68 is null,
// otherwise a_out and that pointer are passed to GStringCopyInto. Returns a_out.
GString& GFxDrawTextImpl::GetRendererString(GString& a_out) const
{
    if (rendererName == nullptr) {
        new (&a_out) GString();
    } else {
        GStringCopyInto(&a_out, rendererName);
    }
    return a_out;
}
