// Near miss: 10.5 alignment distance | register-schedule
// Source exposure: binary-analysis
// Code origin: original; pinned image observations, inferred ownership
// Adapted bodies: none
// BSFadeNode, NiAVObject: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function223e40, Function104d720, Visitor223e40, Query223e40, flag, kind, extra, target, result, a_target: GUESS(low); provisional names and shapes
// 0x223e40 BSFadeNode::Function223e40
#include "include/223e40/BSFadeNode_223e40.h"

std::uint32_t BSFadeNode::Function223e40(void* a_target)
{
    Query223e40 query;
    query.flag = 1;
    query.kind = 0x13;
    query.extra = 0;
    query.target = a_target;
    query.result = 0xFFFFFFFF;
    Function104d720(&query, Visitor223e40);
    if (query.result == 0xFFFFFFFF) {
        return 0xFFFFFFFF;
    }
    return query.result;
}
