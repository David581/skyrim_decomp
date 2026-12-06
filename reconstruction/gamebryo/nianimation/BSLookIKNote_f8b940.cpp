// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf8b940 BSLookIKNote::SaveBinary
// Adapted bodies: none; WriteToStream follows reconstruction/bshavok/hkConstraintCinfo_1091180.h.
// WriteToStream resembles the size and count write in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h:86 to 89 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "BSLookIKNote_f8b940.h"

void BSLookIKNote::SaveBinary(NiStream& stream)
{
    BSAnimNote::SaveBinary(stream);
    WriteToStream(stream.oStr, value18);
    WriteToStream(stream.oStr, value1C);
}
