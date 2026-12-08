// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSRefAlias, BGSLocAlias, BGSRefAlias::VMTYPEID, BGSLocAlias::VMTYPEID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Only the base and type IDs are modelled. NG declares mutable static members.
#pragma once

#include "BGSBaseAlias.h"

class BGSRefAlias : public BGSBaseAlias
{
public:
    static constexpr VMTypeID VMTYPEID = 140;
};

class BGSLocAlias : public BGSBaseAlias
{
public:
    static constexpr VMTypeID VMTYPEID = 141;
};
