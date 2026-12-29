// Source exposure: mixed (community headers; the pinned image listing). Code origin: original reconstruction; Append follows the merged thirdparty/scaleform/GMatrix2D_d034f0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMatrix2D_d03c30, data, SetMatrix, a_v0, a_v1, a_v2, a_v3, a_v4, a_v5: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functiond03c30, SetInverse, Invert, Append, a_from, a_to, a_matrix: GUESS(low)
#pragma once

// Two rows of three values: a linear part of two columns and the offset in the third.
class GMatrix2D_d03c30
{
public:
    GMatrix2D_d03c30() = default;

    // Copies the values one by one.
    GMatrix2D_d03c30(const GMatrix2D_d03c30& a_matrix)
    {
        data[0][0] = a_matrix.data[0][0];
        data[0][1] = a_matrix.data[0][1];
        data[0][2] = a_matrix.data[0][2];
        data[1][0] = a_matrix.data[1][0];
        data[1][1] = a_matrix.data[1][1];
        data[1][2] = a_matrix.data[1][2];
    }

    // Sets the values, the two offsets last.
    void SetMatrix(float a_v0, float a_v1, float a_v2, float a_v3, float a_v4, float a_v5)
    {
        data[0][0] = a_v0;
        data[0][1] = a_v1;
        data[1][0] = a_v2;
        data[1][1] = a_v3;
        data[0][2] = a_v4;
        data[1][2] = a_v5;
    }

    void SetInverse(const GMatrix2D_d03c30& a_matrix);  // callee at 0xd03ac0

    void Invert()
    {
        const GMatrix2D_d03c30 old(*this);
        SetInverse(old);
    }

    // Changes this matrix so that the other one is applied after it.
    GMatrix2D_d03c30& Append(const GMatrix2D_d03c30& a_matrix)
    {
        const float m00 = data[0][0];
        const float m01 = data[0][1];
        const float m02 = data[0][2];
        const float m10 = data[1][0];
        const float m11 = data[1][1];
        const float m12 = data[1][2];
        data[0][0] = a_matrix.data[0][0] * m00 + a_matrix.data[0][1] * m10;
        data[1][0] = a_matrix.data[1][0] * m00 + a_matrix.data[1][1] * m10;
        data[0][1] = a_matrix.data[0][0] * m01 + a_matrix.data[0][1] * m11;
        data[1][1] = a_matrix.data[1][0] * m01 + a_matrix.data[1][1] * m11;
        data[0][2] = a_matrix.data[0][0] * m02 + a_matrix.data[0][1] * m12 + a_matrix.data[0][2];
        data[1][2] = a_matrix.data[1][0] * m02 + a_matrix.data[1][1] * m12 + a_matrix.data[1][2];
        return *this;
    }

    float data[2][3];  // 00
};
static_assert(sizeof(GMatrix2D_d03c30) == 0x18, "GMatrix2D_d03c30 size");

GMatrix2D_d03c30& Functiond03c30(GMatrix2D_d03c30& a_matrix, const float* a_from, const float* a_to);  // compared: 0xd03c30
