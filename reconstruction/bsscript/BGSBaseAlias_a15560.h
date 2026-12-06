// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction written from the pinned image listing; the type id value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBaseAlias: EXE_RTTI STANDIN; a per-unit stand-in holding only the script type id, named by the RTTI of the native-function dispatchers that call this function (their base type)
// VMTYPEID, BGSBaseAlias::VMTYPEID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class BGSBaseAlias
{
public:
    static constexpr VMTypeID VMTYPEID = 0x8B;  // BGSBaseAlias::VMTYPEID
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template BGSBaseAlias* UnpackObject<BGSBaseAlias>(Variable& a_value, IVirtualMachine& a_vm);
}
