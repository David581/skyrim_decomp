// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0x873020 (unmapped/leaves/Unk873020_873020); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1540f10 Obj1540f10::Function1540f10
// CI hash: 0x1540f10 ?Function1540f10@Obj1540f10@@QEAAX_K@Z
// Adapted bodies: the compared body, from its twin 0x873020 (unmapped/leaves/Unk873020_873020)
#include "Obj1540f10.h"

// Stores the value and sets the number at 0x60 to 3.
void Obj1540f10::Function1540f10(std::uint64_t a_value)
{
    unk20 = a_value;
    unk60 = 3;
}
