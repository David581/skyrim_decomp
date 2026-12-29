// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x34e050 ConsoleFunctions::ToggleMapMarkers
// CI hash: 0x34e050 ?ToggleMapMarkers@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
#include "ConsoleFunctions_34e050.h"

// Shows or hides every map marker, tells the map to update and reports the new state when a report is wanted.
bool ConsoleFunctions::ToggleMapMarkers(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                        std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t turnOn = 1;
    std::int32_t enableTravel = 1;
    std::int32_t showAll = 1;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &turnOn, &enableTravel, &showAll)) {
        return false;
    }
    ModifyMapMarkerFunctor functor;
    functor.turnOn = turnOn;
    functor.showAll = showAll;
    functor.enableTravel = enableTravel;
    g_219ded8->Function36ce90(FormType::MapMarkers, functor);
    g_21a05c0->AddMessage(g_21a05c8->mapMenu, kUpdate, nullptr);
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183f228, turnOn > 0 ? g_string183f218 : g_string183f220);
    }
    return true;
}
