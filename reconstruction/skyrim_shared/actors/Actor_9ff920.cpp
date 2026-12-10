// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9ff920 Actor::HasMagicEffectWithKeyword_140949EB0
// CI hash: 0x9ff920 ?HasMagicEffectWithKeyword_140949EB0@Actor@@SA_NPEAVBSScriptVirtualMachine@@IPEAV1@PEAVBGSKeyword@@@Z
// Adapted bodies: none
#include "Actor_9ff920.h"

bool Actor::HasMagicEffectWithKeyword_140949EB0(BSScriptVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_target, BGSKeyword* a_keyword)
{
    bool result = false;
    if (a_keyword) {
        result = a_target->magicTarget.Function5d1760(a_keyword, false);
    } else {
        a_vm->TraceStack(kNoKeywordMessage, a_stackID, 2);
    }
    return result;
}
