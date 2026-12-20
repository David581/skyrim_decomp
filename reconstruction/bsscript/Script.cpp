// Source exposure: mixed (pinned image listing and labelled declarations).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in Script.h
// Adapted bodies: none.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Origin note: TestBit resembles momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// ClearProfilerTimersFunctor, Script::profilerTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x344760 Script::InitItemImpl
// 0x3463a0 Script::GetProcessScripts
// 0x3466f0 ClearProfilerTimersFunctor
// 0x346390 Script::SetProcessScripts
// 0x354390 Script::SetResistingArrestFunction
// 0x358c00 Script::CompleteQuestFunction
// 0x354640 Script::StopQuestFunction
// 0x362390 Script::SetAudioMultiThreading
// 0x36a4f0 Script::SetPlayerAIDrivenFuncton
// 0x354230 Script::SetNoBleedoutRecoveryFunction
// 0x360ea0 Script::SetImageSpace
// 0x35f370 Script::SetIgnoreFriendlyHitsFunction
// 0x369080 Script::ClearArrestStateFunction
// 0x359a50 Script::WakeUpPCFunction
// 0x3539f0 Script::SetLastExtDoorActivated
// 0x361d40 Script::SetObjectiveDisplayedFunction
// 0x35b190 Script::GetContainerFunction
// 0x3672a0 Script::ForceRefIntoAliasFunction
// 0x367520 Script::ClearAliasFunction
#include "Script.h"

bool ScriptParseParameters(
    const ScriptParameter* paramInfo,
    ScriptFunctionData*    scriptData,
    std::uint32_t&         opcodeOffsetPtr,
    ScriptObjectRef*       thisObj,
    ScriptObjectRef*       containingObj,
    Script*                scriptObj,
    ScriptLocals*          locals,
    ...);
ScriptActorProcess*   ScriptGetActorProcess(ScriptObjectRef* actor);
void                  ScriptSetResistingArrest(ScriptObjectRef* actor, bool value, ScriptActorProcess* process);
void                  ScriptCompleteQuest(ScriptQuest* quest, bool value);
void                  ScriptStopQuest(ScriptQuest* quest, bool value);
ScriptAudioManager*   ScriptGetAudioManager();
void                  ScriptAudioEnableMultiThreading(ScriptAudioManager* mgr);
void                  ScriptAudioDisableMultiThreading(ScriptAudioManager* mgr);
void                  ScriptSetPlayerAIDriven(ScriptPlayerCharacter* player, bool value);
void                  ScriptSetNoBleedoutRecovery(ScriptObjectRef* actor, bool value);
void                  ScriptApplyImageSpace(void* manager, void* data);
void                  ScriptSetIgnoreFriendlyHits(ScriptObjectRef* ref, bool value);
bool                  ScriptIsActorArrested(ScriptActorProcess* process);
void                  ScriptSetArrested(ScriptActorProcess* process, bool value);
void                  ScriptClearArrestState(ScriptObjectRef* actor, std::int32_t a, std::int32_t b);
void                  ScriptNotifyArrestCleared(ScriptCrimeManager* mgr, ScriptObjectRef* actor, bool flag);
void                  ScriptWakeUpPlayer(ScriptPlayerCharacter* player);
void                  ScriptWakeUpPlayerImmediate(ScriptPlayerCharacter* player, std::int32_t hours);
void                  ScriptGetRefHandle(std::uint32_t* outHandle, ScriptObjectRef* ref);
void                  ScriptSetLastExtDoor(ScriptActorProcess* process, const std::uint32_t* handle, std::int32_t flag);
ScriptQuestObjective* ScriptGetQuestObjective(ScriptQuest* quest, std::int32_t stage);
void                  ScriptSetObjectiveDisplayed(ScriptQuestObjective* objective, std::int32_t displayed);
// ScriptStoreRefResult: GUESS(low); takes the form ID by address; whether it also takes the result is not established.
void                  ScriptStoreRefResult(std::uint32_t* formID, double& result);
void                  ScriptForceRefIntoAlias(ScriptQuest* quest, std::uint32_t aliasID, ScriptObjectRef* ref);
ScriptQuestAlias*     ScriptGetAlias(ScriptQuest* quest, std::uint32_t aliasID);
void                  ScriptClearAlias(ScriptQuest* quest, ScriptQuestAlias* alias);

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// ScriptInitItemHelper: GUESS(low); the target tail-jumps to it with this passed twice, at 0x344770
void ScriptInitItemHelper(Script* a_self, Script* a_other);

void Script::InitItemImpl()
{
    ScriptInitItemHelper(this, this);
}

// Script::SetProcessScripts: GUESS(low); stores the process-scripts flag, parameter name and meaning guessed.
void Script::SetProcessScripts(bool a_value)
{
    g_scriptProcessScripts = a_value;
}

bool Script::GetProcessScripts()
{
    return g_scriptProcessScripts;
}
// Reset this script's accumulated profiling time and continue enumeration.
std::uint32_t ClearProfilerTimersFunctor(Script& a_script)
{
    a_script.profilerTimer = 0.0f;
    return 1;
}

// Marks the target actor as resisting arrest using its current AI process.
bool Script::SetResistingArrestFunction(
    const ScriptParameter*,
    ScriptFunctionData*,
    ScriptObjectRef* thisObj,
    ScriptObjectRef*,
    Script*,
    ScriptLocals*,
    double&,
    std::uint32_t&)
{
    if (thisObj != nullptr)
    {
        ScriptObjectRef* actor = (thisObj->formType == 0x3E) ? thisObj : nullptr;
        if (actor != nullptr)
        {
            ScriptActorProcess* process = ScriptGetActorProcess(actor);
            ScriptSetResistingArrest(actor, true, process);
        }
    }
    return true;
}

// Parses a quest parameter and marks it complete if non-null.
bool Script::CompleteQuestFunction(
    const ScriptParameter* paramInfo,
    ScriptFunctionData*    scriptData,
    ScriptObjectRef*       thisObj,
    ScriptObjectRef*       containingObj,
    Script*                scriptObj,
    ScriptLocals*          locals,
    double&,
    std::uint32_t&         opcodeOffsetPtr)
{
    ScriptQuest* quest = nullptr;
    if (!ScriptParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &quest))
    {
        return false;
    }
    if (quest != nullptr)
    {
        ScriptCompleteQuest(quest, true);
    }
    return true;
}

// Parses a quest parameter and stops it if active.
bool Script::StopQuestFunction(
    const ScriptParameter* paramInfo,
    ScriptFunctionData*    scriptData,
    ScriptObjectRef*       thisObj,
    ScriptObjectRef*       containingObj,
    Script*                scriptObj,
    ScriptLocals*          locals,
    double&,
    std::uint32_t&         opcodeOffsetPtr)
{
    ScriptQuest* quest = nullptr;
    if (!ScriptParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &quest))
    {
        return false;
    }
    if (quest != nullptr && (quest->flags & 1) != 0)
    {
        ScriptStopQuest(quest, false);
    }
    return true;
}

// Parses a toggle parameter and switches audio multithreading on or off.
bool Script::SetAudioMultiThreading(
    const ScriptParameter* paramInfo,
    ScriptFunctionData*    scriptData,
    ScriptObjectRef*       thisObj,
    ScriptObjectRef*       containingObj,
    Script*                scriptObj,
    ScriptLocals*          locals,
    double&,
    std::uint32_t&         opcodeOffsetPtr)
{
    std::int32_t enabled;
    if (!ScriptParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &enabled))
    {
        return false;
    }
    if (enabled != 0)
    {
        ScriptAudioEnableMultiThreading(ScriptGetAudioManager());
    }
    else
    {
        ScriptAudioDisableMultiThreading(ScriptGetAudioManager());
    }
    return true;
}

// Parses a toggle parameter and sets the player AI-driven flag.
bool Script::SetPlayerAIDrivenFuncton(
    const ScriptParameter* paramInfo,
    ScriptFunctionData*    scriptData,
    ScriptObjectRef*       thisObj,
    ScriptObjectRef*       containingObj,
    Script*                scriptObj,
    ScriptLocals*          locals,
    double&,
    std::uint32_t&         opcodeOffsetPtr)
{
    std::int32_t enabled = 0;
    if (!ScriptParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &enabled))
    {
        return false;
    }
    if (enabled == 0)
    {
        ScriptSetPlayerAIDriven(g_scriptPlayer, false);
    }
    else
    {
        ScriptSetPlayerAIDriven(g_scriptPlayer, true);
    }
    return true;
}

// Parses a toggle parameter and sets no-bleedout-recovery on the target actor.
bool Script::SetNoBleedoutRecoveryFunction(
    const ScriptParameter* paramInfo,
    ScriptFunctionData*    scriptData,
    ScriptObjectRef*       thisObj,
    ScriptObjectRef*       containingObj,
    Script*                scriptObj,
    ScriptLocals*          locals,
    double&,
    std::uint32_t&         opcodeOffsetPtr)
{
    ScriptObjectRef* actor = nullptr;
    if (thisObj != nullptr && thisObj->formType == 0x3E)
    {
        actor = thisObj;
    }
    std::int32_t enabled = 0;
    if (actor == nullptr || !ScriptParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &enabled))
    {
        return false;
    }
    ScriptSetNoBleedoutRecovery(actor, enabled != 0);
    return true;
}

// Parses an image space parameter and applies it to the image space manager.
bool Script::SetImageSpace(
    const ScriptParameter* paramInfo,
    ScriptFunctionData*    scriptData,
    ScriptObjectRef*       thisObj,
    ScriptObjectRef*       containingObj,
    Script*                scriptObj,
    ScriptLocals*          locals,
    double&,
    std::uint32_t&         opcodeOffsetPtr)
{
    ScriptImageSpace* imageSpace = nullptr;
    if (!ScriptParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &imageSpace))
    {
        return false;
    }
    if (imageSpace != nullptr)
    {
        ScriptApplyImageSpace(g_scriptImageSpaceManager, &imageSpace->data);
    }
    else
    {
        ScriptApplyImageSpace(g_scriptImageSpaceManager, nullptr);
    }
    return true;
}

// Parses a tri-state flag and updates ignore-friendly-hits on the target reference.
bool Script::SetIgnoreFriendlyHitsFunction(
    const ScriptParameter* paramInfo,
    ScriptFunctionData*    scriptData,
    ScriptObjectRef*       thisObj,
    ScriptObjectRef*       containingObj,
    Script*                scriptObj,
    ScriptLocals*          locals,
    double&,
    std::uint32_t&         opcodeOffsetPtr)
{
    std::int32_t value = -1;
    if (!ScriptParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &value))
    {
        return false;
    }
    if (value != -1)
    {
        ScriptSetIgnoreFriendlyHits(thisObj, value != 0);
        thisObj->Slot10(1);
    }
    return true;
}

// Clears the arrest state on the target actor if currently arrested.
bool Script::ClearArrestStateFunction(
    const ScriptParameter*,
    ScriptFunctionData*,
    ScriptObjectRef* thisObj,
    ScriptObjectRef*,
    Script*,
    ScriptLocals*,
    double&,
    std::uint32_t&)
{
    if (thisObj != nullptr)
    {
        ScriptObjectRef* actor = (thisObj->formType == 0x3E) ? thisObj : nullptr;
        if (actor != nullptr)
        {
            ScriptActorProcess* process = actor->currentProcess;
            if (process != nullptr && ScriptIsActorArrested(process))
            {
                ScriptSetArrested(process, false);
                ScriptClearArrestState(actor, 0, 0);
                ScriptNotifyArrestCleared(g_scriptCrimeManager, actor, true);
            }
        }
    }
    return true;
}

// Parses an hour count and wakes up the player character if sleeping.
bool Script::WakeUpPCFunction(
    const ScriptParameter* paramInfo,
    ScriptFunctionData*    scriptData,
    ScriptObjectRef*       thisObj,
    ScriptObjectRef*       containingObj,
    Script*                scriptObj,
    ScriptLocals*          locals,
    double&,
    std::uint32_t&         opcodeOffsetPtr)
{
    std::int32_t hours = 0;
    if (!ScriptParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &hours))
    {
        return false;
    }
    if ((g_scriptPlayer->flagsBE9 & 4) != 0)
    {
        if (hours < 0)
        {
            hours = 0;
        }
        if (hours == 0)
        {
            ScriptWakeUpPlayer(g_scriptPlayer);
        }
        else
        {
            ScriptWakeUpPlayerImmediate(g_scriptPlayer, hours);
        }
    }
    return true;
}

// Parses a door reference and stores its handle as the player's last exterior door.
bool Script::SetLastExtDoorActivated(
    const ScriptParameter* paramInfo,
    ScriptFunctionData*    scriptData,
    ScriptObjectRef*       thisObj,
    ScriptObjectRef*       containingObj,
    Script*                scriptObj,
    ScriptLocals*          locals,
    double&,
    std::uint32_t&         opcodeOffsetPtr)
{
    ScriptObjectRef* door = nullptr;
    if (!ScriptParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &door))
    {
        return false;
    }
    std::uint32_t handle;
    if (door != nullptr && (door->refFlags & 0x3FF) == 0)
    {
        handle = g_scriptInvalidHandle;
    }
    else
    {
        ScriptGetRefHandle(&handle, door);
    }
    ScriptSetLastExtDoor(g_scriptPlayer->currentProcess, &handle, 0);
    return true;
}

// Parses quest, stage, and display flag parameters and updates the objective display state.
bool Script::SetObjectiveDisplayedFunction(
    const ScriptParameter* paramInfo,
    ScriptFunctionData*    scriptData,
    ScriptObjectRef*       thisObj,
    ScriptObjectRef*       containingObj,
    Script*                scriptObj,
    ScriptLocals*          locals,
    double&,
    std::uint32_t&         opcodeOffsetPtr)
{
    ScriptQuest* quest;
    std::int32_t stage;
    std::int32_t displayed;
    if (!ScriptParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &quest, &stage, &displayed))
    {
        return false;
    }
    if (quest != nullptr)
    {
        ScriptQuestObjective* objective = ScriptGetQuestObjective(quest, stage);
        if (objective != nullptr && !TestBit(quest->flags, 1))
        {
            if (displayed != 0)
            {
                std::uint8_t state = objective->state;
                if (state != 1 && state != 3 && state != 5)
                {
                    ScriptSetObjectiveDisplayed(objective, 1);
                }
            }
            else
            {
                ScriptSetObjectiveDisplayed(objective, 0);
            }
        }
    }
    return true;
}

// Reports the containing reference's form ID through the result and echoes it to the console.
bool Script::GetContainerFunction(
    const ScriptParameter*,
    ScriptFunctionData*,
    ScriptObjectRef* thisObj,
    ScriptObjectRef* containingObj,
    Script*,
    ScriptLocals*,
    double&          result,
    std::uint32_t&)
{
    result = 0.0;
    std::uint32_t formID = 0;
    if (thisObj != nullptr && containingObj != nullptr)
    {
        formID = containingObj->formID;
        ScriptStoreRefResult(&formID, result);
    }
    if (g_scriptConsoleEcho_tls_0x600)
    {
        g_scriptConsoleLog->Print(g_scriptGetContainerFormat, formID);
    }
    return true;
}

// Parses an alias ID and forces the calling reference into that alias of the running quest.
bool Script::ForceRefIntoAliasFunction(
    const ScriptParameter* paramInfo,
    ScriptFunctionData*    scriptData,
    ScriptObjectRef*       thisObj,
    ScriptObjectRef*       containingObj,
    Script*                scriptObj,
    ScriptLocals*          locals,
    double&,
    std::uint32_t&         opcodeOffsetPtr)
{
    std::uint32_t aliasID = 0xFFFFFFFF;
    bool          result  = false;
    if (ScriptParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &aliasID))
    {
        result             = true;
        ScriptQuest* quest = g_scriptRunningQuest_tls_0x620;
        if (quest != nullptr && TestBit(quest->flags, 0) && !TestBit(quest->flags, 7) && quest->promoteTask == nullptr && thisObj != nullptr)
        {
            ScriptForceRefIntoAlias(quest, aliasID, thisObj);
        }
    }
    return result;
}

// Parses an alias ID and clears that alias of the running quest when the alias is optional.
bool Script::ClearAliasFunction(
    const ScriptParameter* paramInfo,
    ScriptFunctionData*    scriptData,
    ScriptObjectRef*       thisObj,
    ScriptObjectRef*       containingObj,
    Script*                scriptObj,
    ScriptLocals*          locals,
    double&,
    std::uint32_t&         opcodeOffsetPtr)
{
    std::uint32_t aliasID = 0xFFFFFFFF;
    if (ScriptParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &aliasID))
    {
        ScriptQuest* quest = g_scriptRunningQuest_tls_0x620;
        if (quest != nullptr && TestBit(quest->flags, 0) && !TestBit(quest->flags, 7) && quest->promoteTask == nullptr)
        {
            ScriptQuestAlias* alias = ScriptGetAlias(quest, aliasID);
            if (TestBit(alias->flags, 1))
            {
                ScriptClearAlias(quest, alias);
            }
        }
        return true;
    }
    return false;
}
