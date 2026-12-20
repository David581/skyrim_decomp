// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureSitSleepExecState::SetExternalTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureSitSleepExecState: GUESS(low) STANDIN; local partial view, members unknown beyond those named
// ExternalTarget, TargetUser, UserOwner, ReleaseOwnerUser, FindOwner, ChangeUserTarget, GetOwnerKey, ExecState, unk08, unk10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class ExternalTarget;

class UserOwner
{
public:
    virtual void Unused00();
    virtual void Unused08();
    virtual void ReleaseUser(void* user);
};

class TargetUser
{
public:
    virtual void Unused00();
    virtual void Unused08();
    virtual void Unused10();
    virtual void Unused18();
    virtual void Unused20();
    virtual std::uint64_t GetOwnerKey();
};

// external
void* FindOwnerHolder();
// external
UserOwner* FindOwner(void* holder, std::uint64_t key);
// external
void ChangeUserTarget(TargetUser* user, ExternalTarget* target);

class BGSProcedureSitSleepExecState
{
public:
    virtual ~BGSProcedureSitSleepExecState();

    void SetExternalTarget(ExternalTarget* target);  // compared: 0x486970

    ExternalTarget* unk08;  // 08
    TargetUser* unk10;  // 10
};
