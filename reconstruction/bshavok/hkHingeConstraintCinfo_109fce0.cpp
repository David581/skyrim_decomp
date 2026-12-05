// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x109fce0 hkHingeConstraintCinfo::SaveBinary
// Adapted bodies: none known. WriteToStream follows, same shape, the size and count write in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h:86 to 89 (MIT), as in hkConstraintCinfo_1091180.h.
#include "hkHingeConstraintCinfo_109fce0.h"

void hkHingeConstraintCinfo::SaveBinary(NiStream& stream)
{
    hkConstraintCinfo::SaveBinary(stream);
    auto* const hinge = static_cast<hkpHingeConstraintData*>(createdData);
    WriteToStream(stream.oStr, hinge->pivotFrameA);
    WriteToStream(stream.oStr, hinge->pivotFrameB);
}
