// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x2fa260 (unmapped/support/Obj2fa260): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xf24790 Objf24790::GetGlobalVec
// CI hash: 0xf24790 ?GetGlobalVec@Objf24790@@QEBA?AUVecf24790@@XZ
#include "Objf24790.h"

// Guess: return a copy of the global 3D vector by value.
Vecf24790 Objf24790::GetGlobalVec() const
{
    return Vecf24790(gVecf24790.m_x, gVecf24790.m_y, gVecf24790.m_z);
}
