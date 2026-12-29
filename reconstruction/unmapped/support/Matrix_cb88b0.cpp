// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcb88b0 Matrix_cb88b0::operator-=
// CI hash: 0xcb88b0 ??ZMatrix_cb88b0@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: none
#include "Matrix_cb88b0.h"

// Subtracts a matrix of the same size from this one, element by element.
Matrix_cb88b0& Matrix_cb88b0::operator-=(const Matrix_cb88b0& a_rhs)
{
    for (int i = 0; i < rows * columns; ++i) {
        values[i] -= a_rhs.values[i];
    }
    return *this;
}
