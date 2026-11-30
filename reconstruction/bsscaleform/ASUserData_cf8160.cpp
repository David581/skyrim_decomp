// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xcf8160 Scaleform::GFx::ASUserData::SetLastObjectValue
// Adapted bodies: none
#include "ASUserData_cf8160.h"

namespace Scaleform
{
namespace GFx
{
// One store per argument, in argument order.
void ASUserData::SetLastObjectValue(void* a_object, void* a_value, bool a_internal)
{
    unk10 = a_object;
    unk18 = a_value;
    unk20 = a_internal;
}
}
}
