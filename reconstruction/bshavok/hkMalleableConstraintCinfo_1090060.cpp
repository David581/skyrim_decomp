// Source exposure: mixed (community headers, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1090060 hkMalleableConstraintCinfo::LoadBinary
// Adapted bodies: none known; ReadValues reads like the size and count call of the NiBinaryStream helpers in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h:86 to 89 (MIT), as in the hkConstraintCinfo_1091180 unit in this PR.
#include "hkMalleableConstraintCinfo_1090060.h"

void hkMalleableConstraintCinfo::LoadBinary(NiStream& stream)
{
    hkConstraintCinfo::LoadBinary(stream);
    auto* const data = static_cast<ahkpMalleableConstraintData*>(createdData);
    hkpConstraintData* const wrapped = LoadConstraintDataLink(stream);
    data->SetWrappedData(wrapped);
    data->bridge.init(data);
    wrapped->RemoveReference();
    stream.iStr->ReadValues(&data->strength, 1);
}
