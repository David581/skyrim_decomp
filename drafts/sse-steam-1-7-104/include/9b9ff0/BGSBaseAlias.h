// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBaseAlias, aliasName, owningQuest, aliasID, Load, InitItem, QType, flags, fillType: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSBaseAlias, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBaseAlias::VMTYPEID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::GetAlias: SYMBOLS(tesv-2013-map)
// local and parameter names: GUESS(low)
#pragma once

#include "TESForm.h"
#include "BSFixedString.h"
#include "IObjectHandlePolicy.h"

class TESQuest;

class BGSBaseAlias
{
public:
    // The draft uses a constant value here. NG declares a mutable static member.
    static constexpr VMTypeID VMTYPEID = 139;

    virtual ~BGSBaseAlias();
    virtual bool Load(TESFile* file);
    virtual void InitItem(TESFile* file);
    virtual const BSFixedString& QType() const;

    BSFixedString aliasName;
    TESQuest* owningQuest;
    std::uint32_t aliasID;
    std::uint32_t flags;
    std::uint16_t fillType;
};

class TESQuest : public TESForm
{
public:
    BGSBaseAlias* GetAlias(std::uint32_t aliasID) const;
};
