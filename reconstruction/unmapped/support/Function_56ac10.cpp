// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x56a550 (unmapped/support/Function_56a550): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x56ac10 Function_56ac10::Function56ac10
// CI hash: 0x56ac10 ?Function56ac10@Function_56ac10@@SAPEAUVec3_56ac10@@PEAU2@AEBU2@11@Z
// Adapted bodies: none
#include "Function_56ac10.h"

void Helper_569300(Vec3_56ac10* a_out, const Vec3_56ac10& a_a, const Vec3_56ac10& a_b);

// guess: same compiled code as exemplar 0x56a550 apart from relocated fields; its role here is not established.
Vec3_56ac10* Function_56ac10::Function56ac10(Vec3_56ac10* a_out, const Vec3_56ac10& a_lhs, const Vec3_56ac10& a_rhs1, const Vec3_56ac10& a_rhs2)
{
    Vec3_56ac10 t1;
    Helper_569300(&t1, a_lhs, a_rhs2);
    Vec3_56ac10 neg{ -a_rhs2.x, -a_rhs2.y, -a_rhs2.z };
    Vec3_56ac10 t2;
    Helper_569300(&t2, a_rhs1, neg);
    a_out->x = t1.x - t2.x;
    a_out->y = t1.y - t2.y;
    a_out->z = t1.z - t2.z;
    return a_out;
}
