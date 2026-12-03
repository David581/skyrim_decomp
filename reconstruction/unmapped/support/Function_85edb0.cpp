// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x85edb0 Function_85edb0::Function85edb0
// CI hash: 0x85edb0 ?Function85edb0@Function_85edb0@@QEAA_NPEAUTarget_85edb0@@@Z
// Adapted bodies: none
#include "Function_85edb0.h"

std::uint32_t GetId1_8610a0();  // 0x8610a0
std::uint32_t GetId2_861130();  // 0x861130
void Apply1_860ba0(void* a_block, const Block16_85edb0* a_val);  // 0x860ba0

// Runs the base update, then copies two sixteen-byte blocks into blocks the target hands out (guess).
bool Function_85edb0::Function85edb0(Target_85edb0* a_target)
{
    bool ok = BaseUpdate_8e4e40(a_target);
    if (ok) {
        void* pA = a_target->GetBlockA(GetId1_8610a0());
        if (pA) {
            Apply1_860ba0(pA, &block118);
        }
        Block16_85edb0* pB = a_target->GetBlockB(GetId2_861130());
        if (pB) {
            *pB = block148;
        }
    }
    return ok;
}
