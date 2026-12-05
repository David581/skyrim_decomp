// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf8b940 BSLookIKNote::SaveBinary
// Adapted bodies: none known. WriteToStream follows, same shape, the size and count write in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h:86 to 89 (MIT), as in reconstruction/bshavok/hkConstraintCinfo_1091180.h.
#include "BSLookIKNote_f8b940.h"

void BSLookIKNote::SaveBinary(NiStream& stream)
{
    BSAnimNote::SaveBinary(stream);
    WriteToStream(stream.oStr, value18);
    WriteToStream(stream.oStr, value1C);
}
