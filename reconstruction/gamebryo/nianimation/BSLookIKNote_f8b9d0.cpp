// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf8b9d0 BSLookIKNote::IsEqual
// Adapted bodies: none
#include "BSLookIKNote_f8b9d0.h"

bool BSLookIKNote::IsEqual(NiObject* a_candidate)
{
    if (!BSAnimNote::IsEqual(a_candidate)) {
        return false;
    }
    const auto* other = static_cast<const BSLookIKNote*>(a_candidate);
    return unk18 == other->unk18 && unk1C == other->unk1C;
}
