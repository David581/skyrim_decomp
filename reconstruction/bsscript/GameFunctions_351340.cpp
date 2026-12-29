// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x351340 GameFunctions::AddSpell
// CI hash: 0x351340 ?AddSpell@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "GameFunctions_351340.h"

// Reads a spell and, when the calling reference is an actor, gives the spell to it. When that succeeds it sets the
// result to 1, prints the names of the spell and the reference, and tells the player about a spell of their own;
// otherwise it prints another message with the same names. Returns false when parsing fails, otherwise true.
bool GameFunctions::AddSpell(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    SpellItem* spell = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &spell)) {
        return false;
    }
    if (a_thisObj) {
        Actor* const subject = dynamic_cast<Actor*>(a_thisObj);
        if (subject) {
            // NOTE: original reads the spell name without a null check
            if (subject->AddSpell(spell)) {
                a_result = 1.0;
                ConsoleLog* const log = g_31dfb70;
                log->Function90f1b0(g_format183e010, spell->GetFullName(), subject->GetReferenceName());
                if (subject == g_player3230778) {
                    BSString          message;
                    const char* const added = g_spellAdded20ac158;
                    message.Format(kFormat1817260, spell->GetFullName(), added);
                    ShowNotification991a30(message.c_str(), nullptr, true);
                }
            } else {
                ConsoleLog* const log = g_31dfb70;
                log->Function90f1b0(g_format183e028, spell->GetFullName(), subject->GetReferenceName());
            }
        }
    }
    return true;
}
