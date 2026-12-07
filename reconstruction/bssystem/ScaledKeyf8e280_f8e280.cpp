// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf8e280 ScaledKeyf8e280::IsEqual
// Adapted bodies: none
#include "ScaledKeyf8e280_f8e280.h"

bool ScaledKeyf8e280::IsEqual(const ScaledKeyf8e280& a_other) const
{
    if (!KeyBasef8e280::IsEqual(a_other)) {
        return false;
    }
    return unk08 == a_other.unk08 && unk0C == a_other.unk0C;
}
