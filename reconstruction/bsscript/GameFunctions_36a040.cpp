// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation, as stated in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36a040 GameFunctions::KnockAreaEffect
// CI hash: 0x36a040 ?KnockAreaEffect@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: KnockAreaEffect, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_e_o2.cpp (CC0-1.0)
#include "GameFunctions_36a040.h"

// Reads a magnitude and a radius and knocks the area around the calling reference. Without a reference, or when
// parsing fails, a message is printed in console mode and the command returns false.
bool GameFunctions::KnockAreaEffect(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr)
{
    float magnitude = 0.0f;
    float radius = 0.0f;
    bool  result = true;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &magnitude, &radius)) {
        if (a_thisObj) {
            g_impactManager31dfd70->KnockAreaEffect(a_thisObj, magnitude, radius);
        } else {
            result = false;
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format183f110);
            }
        }
    } else {
        result = false;
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format183f0b0);
        }
    }
    return result;
}
