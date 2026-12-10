// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf72b0 GFxValue::ObjectInterface::SetArraySize
// CI hash: 0xcf72b0 ?SetArraySize@ObjectInterface@GFxValue@@QEAA_NPEAXI@Z
// Adapted bodies: none
// array: GUESS(low)
#include "ObjectInterface_cf72b0.h"

// The value data of an array points at the object interface inside its array object;
// resizes that array and always reports success.
bool GFxValue::ObjectInterface::SetArraySize(void* a_data, std::uint32_t a_size)
{
    auto array = static_cast<GASArrayObject*>(static_cast<GASObjectInterface*>(a_data));
    array->Resize(a_size);
    return true;
}
