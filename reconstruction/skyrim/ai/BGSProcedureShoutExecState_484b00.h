// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureShoutExecState, Actor, ActorProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProcedureShoutExecState::Handle: CRASHLOGGER_PDB(59818@2026.10.24); BGSProcedureShoutExecState::Handle_140422F30
// ExecStateArgs, ClearA, ClearB, ClearC, ClearD, SetFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorProcess
{
public:
    void SetFlag(bool a_value);    // external: 0x1406FE8B0
    void ClearA(void* a_value);    // external: 0x140727D10
    void ClearB(void* a_value);    // external: 0x140727D50
    void ClearC(void* a_value);    // external: 0x1406F22B0
    void ClearD(void* a_value);    // external: 0x140727D90
};

class Actor
{
public:
    void ForwardC();                  // external: 0x1406A6C90
    void SetRotationX(float a_angle); // external: 0x140692EB0

    std::uint8_t pad00[0xCC];
    std::uint32_t flagsCC;  // +0xCC
    std::uint8_t padD0[0x28];
    ActorProcess* process;  // +0xF8
};
static_assert(offsetof(Actor, flagsCC) == 0xCC, "layout");
static_assert(offsetof(Actor, process) == 0xF8, "layout");

struct ExecStateArgs
{
    Actor* actor;
};

class BGSProcedureShoutExecState
{
public:
    void Handle(ExecStateArgs* a_args);  // compared: 0x484b00
};
