// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB size).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1558a10 BSDistantTreeShaderProperty::CopyFrom
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "BSDistantTreeShaderProperty_1558a10.h"

void BSDistantTreeShaderProperty::CopyFrom(const BSDistantTreeShaderProperty& a_source)
{
    BSShaderProperty::CopyFrom(a_source);
    sharedData = a_source.sharedData;
}
