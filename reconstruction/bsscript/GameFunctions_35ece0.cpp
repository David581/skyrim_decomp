// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35ece0 GameFunctions::TriggerHitShader
// CI hash: 0x35ece0 ?TriggerHitShader@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "GameFunctions_35ece0.h"

namespace
{
    // Returns the hit-shader modifier, which is looked up once and kept; null while the guarding flag is clear.
    inline TESImageSpaceModifier* GetHitShaderModifier()
    {
        if (g_byte207b7e1 == 0) {
            return nullptr;
        }
        if (!g_imageSpaceModifier31a5818) {
            g_imageSpaceModifier31a5818 = dynamic_cast<TESImageSpaceModifier*>(TESForm::LookupByID(kHitShaderFormID));
        }
        return g_imageSpaceModifier31a5818;
    }
}

// Reads a strength (1 by default) and applies the hit-shader image space modifier with it. Returns false when
// the strength cannot be read, else true.
bool GameFunctions::TriggerHitShader(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr)
{
    float strength = 1.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &strength)) {
        return false;
    }
    // BUG: original does not check the modifier, which is null while the guarding flag is clear.
    GetHitShaderModifier()->Apply(strength, nullptr);
    return true;
}
