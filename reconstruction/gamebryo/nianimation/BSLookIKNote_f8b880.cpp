// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf8b880 BSLookIKNote::LoadBinary
// Adapted bodies: none
// ReadFromStream may resemble the size and count read in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h, beside the write at lines 86 to 89 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "BSLookIKNote_f8b880.h"

void BSLookIKNote::LoadBinary(NiStream& stream)
{
    BSAnimNote::LoadBinary(stream);
    ReadFromStream(stream.iStr, value18);
    ReadFromStream(stream.iStr, value1C);
}
