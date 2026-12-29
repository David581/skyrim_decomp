// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: reconstruction from the pinned image listing, on the community declarations named in the header. Adapted from its twin 0xa135b0 (unmapped/support/FreeFunction_a135b0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_199e4c0: GUESS(low); placeholder name from the included header, here the name of the script class
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa22a80 RegisterMagicEffectNatives
// CI hash: 0xa22a80 ?RegisterMagicEffectNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from its twin 0xa135b0 (unmapped/support/FreeFunction_a135b0)
#include "FreeFunction_a22a80.h"

// Gives the script machine GetAssociatedSkill, a latent native function of the magic effect script class.
void RegisterMagicEffectNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction0_a22a80<EffectSetting, const BSFixedString&>(
        kGetAssociatedSkillName_199e650, Data_199e4c0, MagicEffectGetAssociatedSkill_a229b0));
}
