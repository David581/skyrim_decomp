// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee6c40 NiStream::LoadObject
// CI hash: 0xee6c40 ?LoadObject@NiStream@@UEAA_NXZ
// Adapted bodies: NiStream::LoadObject, from momusdigital/f4_decomp
// src/f4staging/f4blk_141bb0000_b_f4.cpp, revision ac7151ed, CC0-1.0.
#include "NiStream_ee6c40.h"

#include <string.h>

// Reads a class name, creates an object of that class and lets it load itself.
bool NiStream::LoadObject()
{
    char className[256];
    std::uint32_t length;
    iStr->ReadValue(length);
    iStr->Read(className, length);
    className[length] = 0;

    NiStreamCreateObjectFn create;
    if (!g_objectLoaders->GetAt(className, create)) {
        lastError = 5;
        strcpy_s(lastErrorMessage, sizeof(lastErrorMessage), className);
        strcat_s(lastErrorMessage, sizeof(lastErrorMessage), g_missingLoaderText1a47478);
        return false;
    }

    NiObject* object = create();
    objects.Add(object);
    object->LoadBinary(*this);
    return true;
}
