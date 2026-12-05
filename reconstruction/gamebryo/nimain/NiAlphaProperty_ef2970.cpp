// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef2970 NiAlphaProperty::IsEqual
// Adapted bodies: none
#include "NiAlphaProperty_ef2970.h"

bool NiAlphaProperty::IsEqual(NiObject* object)
{
    if (!NiProperty::IsEqual(object)) {
        return false;
    }
    const NiAlphaProperty* other = reinterpret_cast<const NiAlphaProperty*>(object);
    // Blending on or off, source and destination blend modes, testing on or off, test function,
    // reference value and the no-sort bit.
    if (FlagBit(modeBits, 0) != FlagBit(other->modeBits, 0) ||
        FlagField(modeBits, 0x1e, 1) != FlagField(other->modeBits, 0x1e, 1) ||
        FlagField(modeBits, 0x1e0, 5) != FlagField(other->modeBits, 0x1e0, 5) ||
        FlagBit(modeBits, 9) != FlagBit(other->modeBits, 9) ||
        FlagField(modeBits, 0x1c00, 10) != FlagField(other->modeBits, 0x1c00, 10) ||
        alphaThreshold != other->alphaThreshold ||
        FlagBit(modeBits, 13) != FlagBit(other->modeBits, 13)) {
        return false;
    }
    return true;
}
