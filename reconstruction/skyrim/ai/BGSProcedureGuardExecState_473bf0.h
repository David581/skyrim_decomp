// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureGuardExecState: EXE_RTTI
// Actor, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProcedureGuardExecState::Function473bf0, AIProcess, AIProcess::Function725b80, Actor::pad00: GUESS(low)
#pragma once

#include <cstdint>

class AIProcess
{
public:
    void Function725b80(void* a_arg);
};

class Actor
{
public:
    std::uint8_t pad00[0xF8];
    AIProcess*   currentProcess;  // F8
};

class BGSProcedureGuardExecState
{
public:
    void Function473bf0(Actor* const* a_actor);  // compared: 0x473bf0
};
