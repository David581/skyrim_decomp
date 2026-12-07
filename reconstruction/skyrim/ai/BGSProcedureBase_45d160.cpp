// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// Adapted bodies: none
// 0x45d160 BGSProcedureBase::GetSuccessCompletesPackage
#include "BGSProcedureBase_45d160.h"

bool BGSProcedureBase::GetSuccessCompletesPackage() const
{
    return (flags & 1) != 0;
}
