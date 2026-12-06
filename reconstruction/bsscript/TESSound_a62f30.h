// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction written from the pinned image listing; the type id value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESSound: EXE_RTTI STANDIN; a per-unit stand-in holding only the script type id, named by the RTTI of the native-function dispatchers that call this function (their base type)
// FORMTYPE, FormType::Sound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class TESSound
{
public:
    static constexpr VMTypeID FORMTYPE = 0x0F;  // FormType::Sound
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template TESSound* UnpackObject<TESSound>(Variable& a_value, IVirtualMachine& a_vm);
}
