// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfe4e10 BSIStream::dtor_deleting
// CI hash: 0xfe4e10 ??_GBSIStream@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSIStream_fe4e10.h"

// Not compared: defined so the compiler emits the vtable and, beside it, the scalar deleting
// destructor that is compared.
BSIStream::BSIStream()
{
}

BSIStream::~BSIStream()
{
    BSResource::Stream* const source = stream._ptr;
    if (source) {
        source->Close();
    }
}
