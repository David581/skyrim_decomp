// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf8dc70 FloatQuadf8dc70::LoadBinary
// Adapted bodies: none known; ReadFromStream reads like the size and count call of the NiBinaryStream helpers in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h:86 to 89 (MIT), as in the hkConstraintCinfo_1091180 unit in this PR.
#include "BSStream_f8dc70.h"

void FloatQuadf8dc70::LoadBinary(NiStream& stream)
{
    FloatPairf6eb80::LoadBinary(stream);
    ReadFromStream(stream, third);
    ReadFromStream(stream, fourth);
}
