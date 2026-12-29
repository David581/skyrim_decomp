// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: reconstruction from the pinned image listing, on the community declarations named in the header. Adapted from its twin 0xa135b0 (unmapped/support/FreeFunction_a135b0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_18453d8: GUESS(low); placeholder name from the included header, here the name of the script class
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa633f0 RegisterTopicNatives
// CI hash: 0xa633f0 ?RegisterTopicNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from its twin 0xa135b0 (unmapped/support/FreeFunction_a135b0)
#include "FreeFunction_a633f0.h"

// Gives the script machine Add, a native function of the topic script class.
void RegisterTopicNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    using Native = NativeFunction0_a135b0<TESTopic, void>;
    // The merged function types its script machine and topic with placeholders.
    const Native::Stub stub = reinterpret_cast<Native::Stub>(Functiona633c0);
    a_vm.ptr->BindNativeMethod(new Native(kAddName_18a648c, Data_18453d8, stub));
}
