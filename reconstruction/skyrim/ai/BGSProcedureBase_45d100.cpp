// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// Adapted bodies: none
// 0x45d100 BGSProcedureBase::GetFlagOverrides
#include "BGSProcedureBase_45d100.h"

const BGSPackageFlagOverrides* BGSProcedureBase::GetFlagOverrides() const
{
    return pFlagOverrides;
}
