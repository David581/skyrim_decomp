// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x98bf00 Obj98bf00::Obj98bf00
// CI hash: 0x98bf00 ??0Obj98bf00@@QEAA@AEBUVector98bf00@@0MM_N@Z
// Adapted bodies: none.
#include "Obj98bf00.h"

// Keeps the arguments and leaves both links empty.
// NOTE: original copies the first vector as a whole and the second one number by number.
Obj98bf00::Obj98bf00(const Vector98bf00& a_first, const Vector98bf00& a_second, float a_unk18, float a_unk1C, bool a_unk20) :
    first(a_first),
    second{ a_second.x, a_second.y, a_second.z },
    unk18(a_unk18),
    unk1C(a_unk1C),
    unk20(a_unk20)
{
}
