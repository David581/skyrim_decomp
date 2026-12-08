// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf8100 ObjectInterface::Functioncf8100
// Adapted bodies: none
#include "ObjectInterface_cf8100.h"

bool ObjectInterface::Functioncf8100(ObjectPartCf8100* a_object, std::uint32_t a_index, const ValueArgCf8100* a_input)
{
    ScriptValueCf8100 converted;
    movie->ConvertToScript(a_input, &converted);
    static_cast<ScaleformObjectCf8100*>(a_object)->PutElement(a_index, &converted);
    return true;
}
