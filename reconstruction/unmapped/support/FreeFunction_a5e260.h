// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: reconstruction from the pinned image listing, on the community declarations named below. Adapted from its twin 0xa135b0 (unmapped/support/FreeFunction_a135b0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAmmo, TESObjectREFR, TESObjectWEAP: EXE_RTTI; the template arguments in the table name 0xa5e330 stores
// BSScript::IVirtualMachine, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// RegisterWeaponNatives, kFireName_185b0c8, WeaponFire_a5e190, NativeFunction2_a5e330: GUESS(low); after the script class and function names the registration passes
#pragma once

#include "leaves/VPtrDispatch2.h"
#include "unmapped/support/FreeFunction_a135b0.h"

class TESAmmo;
class TESObjectREFR;
class TESObjectWEAP;

extern const char kFireName_185b0c8[];  // the name scripts call the function by

// A native function of a Base object with two parameters.
template <class Base, class R, class Arg1, class Arg2>
class NativeFunction2_a5e330 : public NativeFunctionBase_14aa0f0
{
public:
    using Stub = R (*)(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base, Arg1 a_arg1, Arg2 a_arg2);

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // callee at 0xa5e330; asks the script machine for the types of the parameters
    NativeFunction2_a5e330(const char* a_name, const char* a_className, Stub a_stub, BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);
    ~NativeFunction2_a5e330() override;

    Stub stub;  // 50
};

// Fires the weapon from the source object, with the given ammunition.
void WeaponFire_a5e190(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackID, TESObjectWEAP* a_weapon, TESObjectREFR* a_source, TESAmmo* a_ammo);

// Gives the script machine Fire, a native function of the weapon script class.
void RegisterWeaponNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa5e260
