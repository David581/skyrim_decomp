// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1091180 hkConstraintCinfo::SaveBinary
// Adapted bodies: none
#include "hkConstraintCinfo_1091180.h"

void hkConstraintCinfo::SaveBinary(NiStream& stream)
{
    const std::uint32_t version = 2;
    WriteToStream(stream, version);
    stream.SaveLinkID(entityA ? entityA->owner : nullptr);
    stream.SaveLinkID(entityB ? entityB->owner : nullptr);
    SaveConstraintData();
    WriteToStream(stream, savedValue);
}
