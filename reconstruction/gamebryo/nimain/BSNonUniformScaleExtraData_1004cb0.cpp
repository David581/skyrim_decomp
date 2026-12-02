// Source exposure: mixed (pinned image listing; reconstruction headers for the callees).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1004cb0 BSNonUniformScaleExtraData::Function1004cb0
// CI hash: 0x1004cb0 ?Function1004cb0@BSNonUniformScaleExtraData@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "BSNonUniformScaleExtraData_1004cb0.h"

// Saves the base NiExtraData record, then the scale block at offset 0x18 to the same
// stream. The stream pointer is passed on unchanged to the second callee.
void BSNonUniformScaleExtraData::Function1004cb0(NiStream& stream)
{
    NiExtraData::SaveBinary(stream);
    return scale.Functionedc070(reinterpret_cast<Contextedc070*>(&stream));
}
