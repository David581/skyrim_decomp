// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x85edb0 (unmapped/support/Function_85edb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8ccc60 Function_8ccc60::Function8ccc60
// CI hash: 0x8ccc60 ?Function8ccc60@Function_8ccc60@@QEAA_NPEAUTarget_8ccc60@@@Z
// Adapted bodies: none
#include "Function_8ccc60.h"

std::uint32_t GetId1_8cfb00();

std::uint32_t GetId2_861130();

void Apply1_8ce940(void* a_block, const Block16_8ccc60* a_val);

// guess: same compiled code as exemplar 0x85edb0 apart from relocated fields; its role here is not established.
bool Function_8ccc60::Function8ccc60(Target_8ccc60* a_target)
{
    bool ok = BaseUpdate_8e4e40(a_target);
    if (ok) {
        void* pA = a_target->GetBlockA(GetId1_8cfb00());
        if (pA) {
            Apply1_8ce940(pA, &block118);
        }
        Block16_8ccc60* pB = a_target->GetBlockB(GetId2_861130());
        if (pB) {
            *pB = block148;
        }
    }
    return ok;
}
