// Code origin: original declarations with the labelled community layouts and member names.
// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Script::InitItemImpl, Script::GetProcessScripts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Script::profilerTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// Script::SetResistingArrestFunction, Script::CompleteQuestFunction, Script::StopQuestFunction, Script::SetAudioMultiThreading, Script::SetPlayerAIDrivenFuncton, Script::SetNoBleedoutRecoveryFunction, Script::SetImageSpace, Script::SetIgnoreFriendlyHitsFunction, Script::ClearArrestStateFunction, Script::WakeUpPCFunction, Script::SetLastExtDoorActivated, Script::SetObjectiveDisplayedFunction, Script::GetContainerFunction, Script::ForceRefIntoAliasFunction, Script::ClearAliasFunction: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptParameter, ScriptFunctionData, ScriptLocals, ScriptObjectRef, ScriptActorProcess, ScriptQuest, ScriptQuestObjective, ScriptImageSpace, ScriptAudioManager, ScriptCrimeManager, ScriptPlayerCharacter, ScriptQuestAlias, ScriptConsoleLog: STANDIN GUESS(low)
// unk00, unk08, unk1A, unk20, unk28, unkDC, unkF8, unkBE9, formType, flags, refFlags, currentProcess, state, data, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, unk18, unkDE, Print, g_scriptConsoleLog, g_scriptGetContainerFormat, g_scriptConsoleEcho_tls_0x600, g_scriptRunningQuest_tls_0x620: GUESS(low)
// ScriptObjectRef::formID, ScriptQuest::promoteTask: GUESS(low); named for the community TESForm::formID and TESQuest::promoteTask at the same offsets
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESForm.h"

struct ScriptParameter;
struct ScriptFunctionData;
struct ScriptLocals;

struct ScriptActorProcess;

class ScriptObjectRef
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10(std::int32_t flag);  // vtable +0x50

    std::uint8_t        unk08[0xC];
    std::uint32_t       formID;  // 14
    std::uint8_t        unk18[0x2];
    std::uint8_t        formType;
    std::uint8_t        unk1B[0xD];
    std::uint32_t       refFlags;
    std::uint8_t        unk2C[0xCC];
    ScriptActorProcess* currentProcess;
};
static_assert(offsetof(ScriptObjectRef, formID) == 0x14, "formID sits at 0x14");
static_assert(offsetof(ScriptObjectRef, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(ScriptObjectRef, refFlags) == 0x28, "refFlags sits at 0x28");
static_assert(offsetof(ScriptObjectRef, currentProcess) == 0xF8, "currentProcess sits at 0xF8");

struct ScriptQuestObjective
{
    std::uint8_t unk00[0x1F];
    std::uint8_t state;
};
static_assert(offsetof(ScriptQuestObjective, state) == 0x1F, "state sits at 0x1F");

struct ScriptQuest
{
    std::uint8_t  unk00[0xDC];
    std::uint16_t flags;        // DC, bit 0 enabled, bit 1 completed, bit 7 waiting on a stage
    std::uint8_t  unkDE[0x16A];
    void*         promoteTask;  // 248
};
static_assert(offsetof(ScriptQuest, flags) == 0xDC, "flags sits at 0xDC");
static_assert(offsetof(ScriptQuest, promoteTask) == 0x248, "promoteTask sits at 0x248");

struct ScriptQuestAlias
{
    std::uint8_t  unk00[0x1C];
    std::uint32_t flags;  // 1C, bit 1 optional
};
static_assert(offsetof(ScriptQuestAlias, flags) == 0x1C, "flags sits at 0x1C");

struct ScriptImageSpace
{
    std::uint8_t unk00[0x20];
    std::uint8_t data;
};
static_assert(offsetof(ScriptImageSpace, data) == 0x20, "data sits at 0x20");

struct ScriptAudioManager;
struct ScriptCrimeManager;

struct ScriptPlayerCharacter
{
    std::uint8_t        unk00[0xF8];
    ScriptActorProcess* currentProcess;
    std::uint8_t        unk100[0xAE9];
    std::uint8_t        flagsBE9;
};
static_assert(offsetof(ScriptPlayerCharacter, currentProcess) == 0xF8, "currentProcess sits at 0xF8");
static_assert(offsetof(ScriptPlayerCharacter, flagsBE9) == 0xBE9, "flagsBE9 sits at 0xBE9");

extern ScriptPlayerCharacter* g_scriptPlayer;
extern ScriptCrimeManager*    g_scriptCrimeManager;
extern void*                  g_scriptImageSpaceManager;
extern std::uint32_t          g_scriptInvalidHandle;
// g_scriptProcessScripts: GUESS(low); a mutable global the compared GetProcessScripts reads at 0x207e511
extern bool                   g_scriptProcessScripts;

// Per-thread state: whether console commands echo their result, and the quest whose script is running.
extern __declspec(thread) bool         g_scriptConsoleEcho_tls_0x600;
extern __declspec(thread) ScriptQuest* g_scriptRunningQuest_tls_0x620;

class ScriptConsoleLog
{
public:
    void Print(const char* a_format, ...);
};

extern ScriptConsoleLog* g_scriptConsoleLog;
extern const char        g_scriptGetContainerFormat[];

class Script : public TESForm
{
public:
    virtual void InitItemImpl();  // compared: 0x344760
    static void SetProcessScripts(bool a_value);  // compared: 0x346390
    static bool GetProcessScripts();  // compared: 0x3463a0

    // Marks the target actor as resisting arrest using its current AI process.
    static bool SetResistingArrestFunction(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x354390
    // Parses a quest parameter and marks it complete if non-null.
    static bool CompleteQuestFunction(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x358c00
    // Parses a quest parameter and stops it if active.
    static bool StopQuestFunction(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x354640
    // Parses a toggle parameter and switches audio multithreading on or off.
    static bool SetAudioMultiThreading(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x362390
    // Parses a toggle parameter and sets the player AI-driven flag.
    static bool SetPlayerAIDrivenFuncton(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x36a4f0
    // Parses a toggle parameter and sets no-bleedout-recovery on the target actor.
    static bool SetNoBleedoutRecoveryFunction(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x354230
    // Parses an image space parameter and applies it to the image space manager.
    static bool SetImageSpace(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x360ea0
    // Parses a tri-state flag and updates ignore-friendly-hits on the target reference.
    static bool SetIgnoreFriendlyHitsFunction(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x35f370
    // Clears the arrest state on the target actor if currently arrested.
    static bool ClearArrestStateFunction(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x369080
    // Parses an hour count and wakes up the player character if sleeping.
    static bool WakeUpPCFunction(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x359a50
    // Parses a door reference and stores its handle as the player's last exterior door.
    static bool SetLastExtDoorActivated(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x3539f0
    // Parses quest, stage, and display flag parameters and updates the objective display state.
    static bool SetObjectiveDisplayedFunction(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x361d40

    // Reports the containing reference's form ID through the result and echoes it to the console.
    static bool GetContainerFunction(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x35b190
    // Parses an alias ID and forces the calling reference into that alias of the running quest.
    static bool ForceRefIntoAliasFunction(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x3672a0
    // Parses an alias ID and clears that optional alias of the running quest.
    static bool ClearAliasFunction(const ScriptParameter* paramInfo, ScriptFunctionData* scriptData, ScriptObjectRef* thisObj, ScriptObjectRef* containingObj, Script* scriptObj, ScriptLocals* locals, double& result, std::uint32_t& opcodeOffsetPtr);  // compared: 0x367520

    std::uint8_t unknown20[0x28];  // 20
    float profilerTimer;          // 48
};

std::uint32_t ClearProfilerTimersFunctor(Script& a_script);
