// Source exposure: mixed (community headers, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b5c90 hkBallAndSocketConstraintCinfo::SaveBinary
// Adapted bodies: none known; WriteToStream writes like the size and count call of the NiBinaryStream helpers in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h:86 to 89 (MIT), as in the hkConstraintCinfo_1091180 unit in this PR.
#include "hkBallAndSocketConstraintCinfo_10b5c90.h"

void hkBallAndSocketConstraintCinfo::SaveBinary(NiStream& stream)
{
    hkConstraintCinfo::SaveBinary(stream);
    auto* const data = static_cast<hkpBallAndSocketConstraintData*>(createdData);
    WriteToStream(stream, data->translations.pivotInA);
    WriteToStream(stream, data->translations.pivotInB);
}
