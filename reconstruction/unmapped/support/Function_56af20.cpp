// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x56a550 (reconstruction/unmapped/support/Function_56a550.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x56af20 Function_56af20::Function56af20
// CI hash: 0x56af20 ?Function56af20@Function_56af20@@SAPEAUVec3_56af20@@PEAU2@AEBU2@11@Z
// Adapted bodies: none
#include "Function_56af20.h"

void Helper_5691d0(Vec3_56af20* a_out, const Vec3_56af20& a_a, const Vec3_56af20& a_b);  // 0x5691d0
void Helper1_56af20(Vec3_56af20* a_out, const Vec3_56af20& a_a, const Vec3_56af20& a_b);

// Subtracts two helper results, the second taken with a negated operand (guess).
Vec3_56af20* Function_56af20::Function56af20(Vec3_56af20* a_out, const Vec3_56af20& a_lhs, const Vec3_56af20& a_rhs1, const Vec3_56af20& a_rhs2)
{
    Vec3_56af20 t1;
    Helper1_56af20(&t1, a_lhs, a_rhs2);
    Vec3_56af20 neg{ -a_rhs2.x, -a_rhs2.y, -a_rhs2.z };
    Vec3_56af20 t2;
    Helper_5691d0(&t2, a_rhs1, neg);
    a_out->x = t1.x - t2.x;
    a_out->y = t1.y - t2.y;
    a_out->z = t1.z - t2.z;
    return a_out;
}
