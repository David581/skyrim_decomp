// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original, from the pinned image listing; base and callee names from community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1004c50 BSNonUniformScaleExtraData::Function1004c50
// CI hash: 0x1004c50 ?Function1004c50@BSNonUniformScaleExtraData@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "BSNonUniformScaleExtraData_1004c50.h"

// Loads the base extra-data record, then hands the stream context to the embedded
// member at offset 0x18. The class is derived from NiExtraData because the image calls
// NiExtraData::LoadBinary directly on this object; the file name alone does not decide it.
void BSNonUniformScaleExtraData::Function1004c50(NiStream& a_stream)
{
    NiExtraData::LoadBinary(a_stream);
    return unk18.Functionedbfb0(reinterpret_cast<Contextedbfb0*>(&a_stream));
}
