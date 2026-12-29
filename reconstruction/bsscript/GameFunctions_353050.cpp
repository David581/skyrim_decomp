// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp and f4_decomp, cited for resemblances only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x353050 GameFunctions::Enable
// CI hash: 0x353050 ?Enable@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "GameFunctions_353050.h"

// Reads a fade flag (default 1); a zero flag marks the calling reference to enable without fading. When there is a
// calling reference: if it has a parent reference nothing more happens; otherwise enables it, finishes the enable
// while it is still flagged disabled, and when its loaded fade node is fading out, replaces the fade state with the
// one its base object gives. In every case except the parent one the locals get their flag cleared. Returns false
// when the parameter cannot be read, else true.
bool GameFunctions::Enable(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                           std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t fadeIn = 1;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &fadeIn)) {
        return false;
    }
    if (fadeIn == 0) {
        a_thisObj->formFlags |= TESObjectREFR::kDisableFade;  // NOTE: original reads a_thisObj without a null check
    }
    if (a_thisObj) {
        BSPointerHandle<TESObjectREFR> parent;
        if (a_thisObj->Function302ec0(parent).handle) {
            return true;
        }
        Function345da0(a_thisObj);
        if (TestBit(a_thisObj->formFlags, TESObjectREFR::kDisabledBit)) {
            Function345aa0(a_thisObj);
        }
        NiAVObject* const node = a_thisObj->Get3D2();
        if (node) {
            BSFadeNode* const fadeNode = node->AsFadeNode();
            if (fadeNode && (fadeNode->unk153 & BSFadeNode::kFadeStateMask) == BSFadeNode::kFadeOutFlags) {
                const std::uint32_t fadeState = Function1aa120(a_thisObj->data.objectReference);
                fadeNode->unk153 &= ~BSFadeNode::kFadeStateMask;
                fadeNode->unk153 |= fadeState & BSFadeNode::kFadeStateMask;
            }
        }
    }
    a_locals->flags &= ~ScriptLocals::kChangedFlag;  // NOTE: original reads a_locals without a null check
    return true;
}
