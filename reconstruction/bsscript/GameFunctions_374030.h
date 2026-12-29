// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, community declarations, type information, a 2013 linker map, a Fallout 4 symbol file and sibling f4_decomp names).
// Code origin: original reconstruction from the pinned image listing; the declarations of the script machine and of the console commands come from the included headers.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_a_o2.cpp:92 resembles TESQuest::IsEnabled (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140530000_4_o2.cpp:403 resembles TESQuest::IsStopping (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetCurrentStage: CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuest, TESQuest::IsEnabled, TESQuest::IsStopping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a partial view with the members the compared function uses
// ShowQuestState, ListScriptsFunctor_374030, Slot01, vm, foundScript, TESQuest::Function3d82d0, unk020, flags, priority, unk0DF, unk248: GUESS(low)
// GetRealTimeUpdateInterval_9e1f40, GetGameTimeUpdateInterval_9e2080, a_vm, a_handle, a_interval, g_format*, g_text*: GUESS(low)
#pragma once

#include "GameFunctions.h"
#include "SkyrimVM.h"

#include <cstddef>
#include <cstdint>

class TESQuest : public TESForm
{
public:
    std::uint32_t GetCurrentStage() const;  // callee at 0x3d1220
    void          Function3d82d0();         // callee at 0x3d82d0

    bool IsEnabled() const { return (flags & 1) != 0; }
    bool IsStopping() const { return ((flags >> 7) & 1) != 0; }

    std::uint8_t  unk020[0xBC];   // 020
    std::uint16_t flags;          // 0DC
    std::uint8_t  priority;       // 0DE
    std::uint8_t  unk0DF[0x169];  // 0DF
    void*         unk248;         // 248
};
static_assert(offsetof(TESQuest, flags) == 0xDC, "TESQuest::flags offset");
static_assert(offsetof(TESQuest, unk248) == 0x248, "TESQuest::unk248 offset");

// Called with each script of a quest; remembers whether there was one.
class ListScriptsFunctor_374030 : public BSScript::IForEachScriptObjectFunctor
{
public:
    explicit ListScriptsFunctor_374030(BSScript::IVirtualMachine* a_vm) : vm(a_vm), foundScript(false) {}
    ~ListScriptsFunctor_374030() override = default;
    virtual void Slot01();

    BSTSmartPointer<BSScript::IVirtualMachine> vm;           // 08
    bool                                       foundScript;  // 10
};
static_assert(sizeof(ListScriptsFunctor_374030) == 0x18, "functor size");

// The time between two updates of an object, when it is registered for them.
bool GetRealTimeUpdateInterval_9e1f40(SkyrimVM* a_vm, std::uint64_t a_handle, float& a_interval);  // callee at 0x9e1f40
bool GetGameTimeUpdateInterval_9e2080(SkyrimVM* a_vm, std::uint64_t a_handle, float& a_interval);  // callee at 0x9e2080

extern const char g_format1840400[];
extern const char g_format18402f0[];
extern const char g_format1840320[];
extern const char g_format1840358[];
extern const char g_text18404a0[];
extern const char g_text18404a8[];
extern const char g_text18404c0[];
extern const char g_text18404d8[];
extern const char g_format18404e0[];
extern const char g_text1b598f0[];
extern const char g_text1b598f4[];
extern const char g_format1840510[];
extern const char g_format1840520[];
extern const char g_format1840530[];
extern const char g_format1840548[];

// Prints the script updates, the state, the stage and the priority of a quest to the console.
bool ShowQuestState(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x374030
