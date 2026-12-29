// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb97ac0 Ownerb97ac0::SetValues
// CI hash: 0xb97ac0 ?SetValues@Ownerb97ac0@@QEAAXMMM@Z
// Adapted bodies: none
#include "Ownerb97ac0.h"

// Stores three numbers, the first one last in memory.
void Ownerb97ac0::SetValues(float a_first, float a_second, float a_third)
{
    first = a_first;
    second = a_second;
    third = a_third;
}
