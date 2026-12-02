// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxStateBag, GetStateBagImpl, SetState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetState (slot 02 name): CRASHLOGGER_PDB(59818@2026.10.24)
// Functiond52700, a_stateType, a_state: GUESS(low)
#pragma once

#include <cstdint>

class GFxStateBag
{
public:
    virtual GFxStateBag* GetStateBagImpl() const;                     // 00
    virtual ~GFxStateBag();                                           // 01
    virtual void SetState(std::int32_t a_stateType, void* a_state);  // 02

    void Functiond52700(std::int32_t a_stateType, void* a_state);
};
