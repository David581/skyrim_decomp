// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x36fdf0 ConsoleFunctions::PickRefByID
// CI hash: 0x36fdf0 ?PickRefByID@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
#include "ConsoleFunctions_36fdf0.h"

// Makes the given form the picked reference of the console when it is a reference, and names it when a report is
// wanted. Without a form the pick is cleared.
bool ConsoleFunctions::PickRefByID(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                   std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* reference = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &reference)) {
        return false;
    }
    if (!reference) {
        SetPickedRef_90a680(ObjectRefHandle(g_219e55c));
        return true;
    }
    if (IsReference(reference->formType)) {
        SetPickedRef_90a680(reference->CreateRefHandle());
        if (Script_tls_0x600) {
            ReportPickedRef(reference);
        }
    }
    return true;
}
