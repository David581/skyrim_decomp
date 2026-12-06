// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction written from the pinned image listing; the form type value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectARMO: EXE_RTTI STANDIN; a per-unit stand-in holding only the script type id, named by the RTTI of the native-function dispatchers that call this function (their result type)
// FORMTYPE, FormType::Armor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class TESObjectARMO
{
public:
    static constexpr VMTypeID FORMTYPE = 0x1A;  // FormType::Armor
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template Variable PackObject<TESObjectARMO>(TESObjectARMO* a_src, IVirtualMachine& a_vm);
}
