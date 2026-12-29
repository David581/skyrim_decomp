// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GuardActorPackageData_7bbf00: STANDIN EXE_RTTI; the class is GuardActorPackageData, whose merged header leaves these members open
// SetHandle0C, handle0C, unk08, unk10, unk28, unk30, a_handle: GUESS(low)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the base is declared
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, a_out: GUESS(low); as in the merged unit skyrim_shared/saveload/HandleManager18ff80_442be0.h, whose reference class lacks the function called here
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/GuardActorPackageData_7bbb90.h"
#include "skyrim_shared/refs/RefFlagSetter7bd380_7bd380.h"

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; declared the same way in the merged unit HandleManager18ff80_442be0.h
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

// What a guard package keeps for its actor.
class GuardActorPackageData_7bbf00 : public ActorPackageData
{
public:
    // Keeps the handle and sets the flag of the actor it names.
    void SetHandle0C(const ActorHandle& a_handle);  // compared: 0x7bbf00

    std::uint32_t unk08;        // 08
    ActorHandle   handle0C;     // 0C
    std::uint8_t  unk10[0x18];  // 10
    Owned4a5a20*  unk28;        // 28
    std::uint8_t  unk30[0x8];   // 30
};
static_assert(offsetof(GuardActorPackageData_7bbf00, handle0C) == 0x0C, "GuardActorPackageData::handle0C offset");
static_assert(sizeof(GuardActorPackageData_7bbf00) == sizeof(GuardActorPackageData), "GuardActorPackageData size");
