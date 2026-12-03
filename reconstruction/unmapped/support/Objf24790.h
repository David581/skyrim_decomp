// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x2fa260 (unmapped/support/Obj2fa260): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Vecf24790, gVecf24790, Objf24790, Objf24790::GetGlobalVec: GUESS(low)
#pragma once

struct Vecf24790
{
    Vecf24790(float a_x, float a_y, float a_z) : m_x(a_x), m_y(a_y), m_z(a_z) {}

    float m_x;  // 0x00
    float m_y;  // 0x04
    float m_z;  // 0x08
};

extern Vecf24790 gVecf24790;

class Objf24790
{
public:
    Vecf24790 GetGlobalVec() const;
};
