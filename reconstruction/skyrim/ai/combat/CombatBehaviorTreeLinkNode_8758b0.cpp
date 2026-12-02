// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8758b0 CombatBehaviorTreeLinkNode::Function8758b0
// CI hash: 0x8758b0 ?Function8758b0@CombatBehaviorTreeLinkNode@@QEAA_NPEBUContext@1@@Z
// Adapted bodies: none
#include "CombatBehaviorTreeLinkNode_8758b0.h"

// Returns true if the context count at offset 0x20 is zero and the linked tree exists.
bool CombatBehaviorTreeLinkNode::Function8758b0(const Context* a_context) {
    bool isValid = (a_context->count == 0);
    if (CombatBehaviorTreeManager::GetSingleton()->FindTree(&treeName) == nullptr) {
        isValid = false;
    }
    return isValid;
}
