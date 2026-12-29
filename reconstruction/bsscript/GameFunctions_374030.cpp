// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, community declarations, type information, a 2013 linker map, a Fallout 4 symbol file and sibling f4_decomp names).
// Code origin: original reconstruction from the pinned image listing; the declarations of the script machine and of the console commands come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x374030 ShowQuestState
// CI hash: 0x374030 ?ShowQuestState@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none.
#include "GameFunctions_374030.h"

// The scripts themselves are printed by the functor.
bool ShowQuestState(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                    std::uint32_t& a_opcodeOffsetPtr)
{
    TESQuest* quest = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &quest)) {
        return false;
    }
    if (quest) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1840400);
        BSTSmartPointer<BSScript::IVirtualMachine> vm;
        vm = g_21a36e0->impl;
        const BSScript::IObjectHandlePolicy* const policy = vm->GetObjectHandlePolicy();
        const std::uint32_t typeID = static_cast<std::uint32_t>(quest->formType);
        const std::uint64_t handle = policy->GetHandleForObject(typeID, quest);
        float interval = 0.0f;
        if (GetRealTimeUpdateInterval_9e1f40(g_21a36e0, handle, interval)) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format18402f0, interval);
        }
        if (GetGameTimeUpdateInterval_9e2080(g_21a36e0, handle, interval)) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1840320, interval);
        }
        ListScriptsFunctor_374030 functor(vm.get());
        vm->ForEachBoundObject(handle, functor);
        if (!functor.foundScript) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1840358);
        }
        quest->Function3d82d0();
        const char* state = g_text18404a0;
        if (quest->IsStopping()) {
            state = g_text18404a8;
        } else if (quest->unk248) {
            state = g_text18404c0;
        } else if (quest->IsEnabled()) {
            state = g_text18404d8;
        }
        ConsoleLog::GetSingleton()->Function90f1b0(g_format18404e0);
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1840510, quest->IsEnabled() ? g_text1b598f0 : g_text1b598f4);
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1840520, state);
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1840530, quest->GetCurrentStage());
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1840548, quest->priority);
    }
    return true;
}
