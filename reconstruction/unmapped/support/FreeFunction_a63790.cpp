// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation; CommonLibSSE-NG declarations).
// Code origin: the RegisterTopicInfoNatives body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa63790 RegisterTopicInfoNatives
// CI hash: 0xa63790 ?RegisterTopicInfoNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: RegisterTopicInfoNatives from src/f4staging/f4blk_141440000_e_f8.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "FreeFunction_a63790.h"

// Gives the script machine GetOwningQuest, a native function of the topic info script class.
void RegisterTopicInfoNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction0_a63790<TESTopicInfo, TESQuest*>(kGetOwningQuestName_199a0a8, kTopicInfoClass_1863480, TopicInfoGetOwningQuest_a63750, a_vm));
}
