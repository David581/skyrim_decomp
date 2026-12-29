// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: reconstruction from the pinned image listing, on the community declarations named in the header. Adapted from its twin 0xa135b0 (unmapped/support/FreeFunction_a135b0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_1802f8c: GUESS(low); placeholder name from the included header, here the name of the script class
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa5e260 RegisterWeaponNatives
// CI hash: 0xa5e260 ?RegisterWeaponNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from its twin 0xa135b0 (unmapped/support/FreeFunction_a135b0)
#include "FreeFunction_a5e260.h"

// Gives the script machine Fire, a native function of the weapon script class.
void RegisterWeaponNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    using Native = NativeFunction2_a5e330<TESObjectWEAP, void, TESObjectREFR*, TESAmmo*>;
    a_vm.ptr->BindNativeMethod(new Native(kFireName_185b0c8, Data_1802f8c, WeaponFire_a5e190, a_vm));
}
