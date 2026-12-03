// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x56a550 Function_56a550::Function56a550
// CI hash: 0x56a550 ?Function56a550@Function_56a550@@SAPEAUVec3_56a550@@PEAU2@AEBU2@11@Z
// Adapted bodies: none
#include "Function_56a550.h"

void Helper_5691d0(Vec3_56a550* a_out, const Vec3_56a550& a_a, const Vec3_56a550& a_b);  // 0x5691d0

// Subtracts two helper results, the second taken with a negated operand (guess).
Vec3_56a550* Function_56a550::Function56a550(Vec3_56a550* a_out, const Vec3_56a550& a_lhs, const Vec3_56a550& a_rhs1, const Vec3_56a550& a_rhs2)
{
    Vec3_56a550 t1;
    Helper_5691d0(&t1, a_lhs, a_rhs2);
    Vec3_56a550 neg{ -a_rhs2.x, -a_rhs2.y, -a_rhs2.z };
    Vec3_56a550 t2;
    Helper_5691d0(&t2, a_rhs1, neg);
    a_out->x = t1.x - t2.x;
    a_out->y = t1.y - t2.y;
    a_out->z = t1.z - t2.z;
    return a_out;
}
