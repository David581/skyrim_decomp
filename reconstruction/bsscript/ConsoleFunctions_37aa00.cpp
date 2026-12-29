// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x37aa00 ConsoleFunctions::EnableStoryManagerLogging
// CI hash: 0x37aa00 ?EnableStoryManagerLogging@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
#include "ConsoleFunctions_37aa00.h"

// Turns the script logging of the story manager on for one kind of event, named by the start of its name, or for all
// kinds. Asking again for what is already logged turns it off.
bool ConsoleFunctions::EnableStoryManagerLogging(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                                 std::uint32_t& a_opcodeOffsetPtr)
{
    char typeName[kNameLength];
    typeName[0] = 0;
    Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                            a_locals, typeName);
    std::int32_t type = kAllEvents;
    if (typeName[0]) {
        for (std::uint32_t index = 0; type == kAllEvents && index < BGSStoryEventManager::GetSingleton()->registeredEvents.size; ++index) {
            const BGSRegisteredStoryEvent* const event = GetEvent_5331e0(BGSStoryEventManager::GetSingleton(), index);
            const std::size_t                    length = std::strlen(typeName);
            const char* const                    name = event->GetName_532f30();
            if (_strnicmp(typeName, name, length) == 0) {
                type = index;
            }
        }
        if (type == kAllEvents) {
            return false;
        }
    }
    const bool enabled = !g_setting20b3b10 || (type != kAllEvents && type != g_setting20b3b28);
    g_setting20b3b10 = enabled;
    if (enabled) {
        g_setting20b3b28 = type;
        if (type != kAllEvents) {
            const BGSRegisteredStoryEvent* const event = GetEvent_5331e0(BGSStoryEventManager::GetSingleton(), type);
            ConsoleLog* const                    log = g_31dfb70;
            log->Function90f1b0(g_format18424f0, event->GetName_532f30());
            return true;
        }
    }
    g_31dfb70->Function90f1b0(g_format1842520, enabled ? g_string1837680 : g_string1837688);
    return true;
}
