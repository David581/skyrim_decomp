// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Matrix_cb88b0, values, unk08, rows, columns, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>


// A matrix of floats, stored one row after the other. The merged QueryData::Matrix in leaves/TableQueries.h has the same
// outline, with the number of rows as unknown bytes.
class Matrix_cb88b0
{
public:
    Matrix_cb88b0& operator-=(const Matrix_cb88b0& a_rhs);  // compared: 0xcb88b0

    float*        values;   // 00
    std::uint64_t unk08;    // 08
    std::int32_t  rows;     // 10
    std::int32_t  columns;  // 14
};
static_assert(offsetof(Matrix_cb88b0, rows) == 0x10, "rows offset");
static_assert(offsetof(Matrix_cb88b0, columns) == 0x14, "columns offset");
