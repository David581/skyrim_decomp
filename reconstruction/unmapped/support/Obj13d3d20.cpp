// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x128b7b0 (unmapped/support/Obj128b7b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13d3d20 Obj13d3d20::Function13d3d20
// CI hash: 0x13d3d20 ?Function13d3d20@Obj13d3d20@@QEAAAEAV1@PEBD@Z
#include "Obj13d3d20.h"

// Assigns the text together with its terminating zero and returns this object.
Obj13d3d20& Obj13d3d20::Function13d3d20(const char* a_text)
{
    Assign13d3d20(a_text, Length13d3d20(a_text) + 1);
    return *this;
}
