// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction written from the pinned image listing; the type id value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSRefAlias: EXE_RTTI STANDIN; a per-unit stand-in holding only the script type id, named by the RTTI of the native-function dispatchers that call this function (their base type)
// VMTYPEID, BGSRefAlias::VMTYPEID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class BGSRefAlias
{
public:
    static constexpr VMTypeID VMTYPEID = 0x8C;  // BGSRefAlias::VMTYPEID
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template BGSRefAlias* UnpackObject<BGSRefAlias>(Variable& a_value, IVirtualMachine& a_vm);
}
