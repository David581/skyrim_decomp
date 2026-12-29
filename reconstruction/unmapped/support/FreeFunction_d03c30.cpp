// Source exposure: mixed (community headers; the pinned image listing). Code origin: original reconstruction; Append follows the merged thirdparty/scaleform/GMatrix2D_d034f0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd03c30 Functiond03c30
// Adapted bodies: GMatrix2D_d03c30::Append from the merged thirdparty/scaleform/GMatrix2D_d034f0.cpp (MIT); GMatrix2D_d03c30::SetMatrix from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GMatrix2D.h (MIT).
#include "FreeFunction_d03c30.h"

// Makes the matrix the transform that maps the parallelogram of the first three points onto that of the second three.
GMatrix2D_d03c30& Functiond03c30(GMatrix2D_d03c30& a_matrix, const float* a_from, const float* a_to)
{
    a_matrix.SetMatrix(a_from[2] - a_from[0], a_from[4] - a_from[0], a_from[3] - a_from[1], a_from[5] - a_from[1], a_from[0], a_from[1]);

    GMatrix2D_d03c30 to;
    to.SetMatrix(a_to[2] - a_to[0], a_to[4] - a_to[0], a_to[3] - a_to[1], a_to[5] - a_to[1], a_to[0], a_to[1]);

    a_matrix.Invert();
    return a_matrix.Append(to);
}
