// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x36fbe0 ConsoleFunctions::SetFaceTarget
// CI hash: 0x36fbe0 ?SetFaceTarget@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
#include "ConsoleFunctions_36fbe0.h"

// Turns the calling actor towards the given reference, or lets it face freely again when there is none. Says on the
// console what is missing when it cannot.
bool ConsoleFunctions::SetFaceTarget(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* target = nullptr;
    if (a_thisObj->AsActor()) {
        if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                    a_locals, &target)) {
            Actor* const                           actor = static_cast<Actor*>(a_thisObj);
            BSTSmartPointer<MovementControllerNPC> controller(actor->Function6a51b0());
            if (controller) {
                StateInterface* const facing = controller->QueryInterface(&g_3350900);
                if (facing) {
                    if (target) {
                        facing->Apply(FaceRequest(actor->IsFlying() ? kFlying : kGround, target->data.location, 0.0F, 0.0F));
                    } else {
                        facing->Apply(FaceRequest(kNone, g_20ced88, 0.0F, FLT_MAX));
                    }
                } else {
                    g_31dfb70->Function90f1b0(g_format1841d70);
                }
            } else {
                g_31dfb70->Function90f1b0(g_format1841db0);
            }
        } else {
            g_31dfb70->Function90f1b0(g_format1841df0);
        }
    } else {
        g_31dfb70->Function90f1b0(g_format1841e20);
    }
    return true;
}
