// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; type names from community declarations
// IAnimationGraphManagerHolder, BSFixedString, AIProcess, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetGraphVariableImplInt: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, GraphSource6b6220, Function7219f0, Function0bec170, unk00, a_variable, a_dest: GUESS(low) STANDIN; receiver view with the graph holder subobject as this
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

struct BSFixedString
{
    const char* data;
};

class AIProcess;

// The object the process hands out; it answers graph variable queries.
class GraphSource6b6220
{
public:
    bool Function0bec170(const BSFixedString& a_variable, std::int32_t& a_dest);
};

GraphSource6b6220* Function7219f0(AIProcess* a_process);

// Receiver view: this is the animation graph holder subobject of an actor.
class Actor
{
public:
    bool GetGraphVariableImplInt(const BSFixedString& a_variable, std::int32_t& a_dest);

    std::uint64_t unk00[24];       // 00
    AIProcess*    currentProcess;  // C0
};
