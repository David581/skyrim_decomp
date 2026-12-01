// ActorWalkCache: STANDIN GUESS(low); target-bound partial ABI view, original method spelling unknown.
// Source exposure: mixed (target access observations and public type declarations).
// Origin: original reconstruction; typed prefix declarations adapted under the source notice below.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Supporting declaration names: GUESS(low); descriptive spelling for independently bound callees.
// Prefix type names: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a7c90 Character::Function6a7c90
// CI hash: 0x6a7c90 ?Update@ActorWalkCache@P206Sol@@QEAAXXZ
#include "ActorWalkCache.h"
namespace P206Sol {
void ActorWalkCache::Update() { float speed=GetWalkSpeed(); auto* process=currentProcess; if (process && process->cachedValues) { process->cachedValues->cachedWalkSpeed=speed; process->cachedValues->flags |= 0x1000; } }
}
