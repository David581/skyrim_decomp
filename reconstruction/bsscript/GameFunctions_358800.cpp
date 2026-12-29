// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x358800 GameFunctions::PlayIdle
// CI hash: 0x358800 ?PlayIdle@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "GameFunctions_358800.h"

// When the calling reference is an actor with a process, reads an idle editor ID and an optional target reference,
// looks the idle up by that ID and sets it up as the actor's special idle. Returns the setup's result when an idle was
// found, otherwise true (also when parsing fails).
bool GameFunctions::PlayIdle(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    Actor* const   actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    TESObjectREFR* target = nullptr;
    char           idleName[0x200];
    if (actor && actor->currentProcess) {
        if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                    a_locals, idleName, &target)) {
            TESForm* const form = LookupByEditorID(idleName);
            TESIdleForm* const idle = dynamic_cast<TESIdleForm*>(form);
            if (idle) {
                AIProcess* const process = actor->currentProcess;
                return process->SetupSpecialIdle(actor, DEFAULT_OBJECTS::kActionIdle, idle, true, false, target);
            }
        }
    }
    return true;
}
