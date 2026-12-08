// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf8ddc0 SaveFloats
// Adapted bodies: none; WriteToStream follows the hkConstraintCinfo_1091180 unit in this PR.
// WriteToStream resembles the size and count write in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h:86 to 89 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "BSStream_f8ddc0.h"

void SaveFloats(NiStream& stream, const FloatQuadf8ddc0& value)
{
    SaveFloats(stream, static_cast<const FloatPairf6ebf0&>(value));
    WriteToStream(stream, value.third);
    WriteToStream(stream, value.fourth);
}
