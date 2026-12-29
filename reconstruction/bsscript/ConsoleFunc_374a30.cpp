// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names of merged units; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; the steps after the search follow the merged bsscript/GameFunctions_350bc0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x374a30 ConsoleFunc::handler::PlayExplosion
// CI hash: 0x374a30 ?PlayExplosion@handler@ConsoleFunc@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: PlayExplosion in part; the steps after the search, from the merged bsscript/GameFunctions_350bc0.cpp of this project.
#include "ConsoleFunc_374a30.h"

#include <cfloat>
#include <cstring>

namespace
{
// Whether there is an object and it is of the given type.
inline bool IsKindOf(const NiRTTI& a_type, const NiObject* a_object)
{
    return a_object && a_object->IsKindOf(a_type);
}
}

// Plays the area effect sequence of the reference and ends the others, except the one named like the first animation group.
bool ConsoleFunc::handler::PlayExplosion(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                         ScriptLocals*, double&, std::uint32_t&)
{
    if (a_thisObj) {
        NiAVObject* const root = a_thisObj->Get3D2();
        NiNode* const     node = root ? root->AsNode() : nullptr;
        if (node) {
            for (NiTimeController* controller = node->controllers; controller; controller = controller->next) {
                // NOTE: original tests the controller for null once more, although the loop has done so.
                if (IsKindOf(g_rtti331dd58, controller)) {
                    NiControllerManager* const  manager = static_cast<NiControllerManager*>(controller);
                    NiControllerSequence* const sequence =
                        manager->GetSequenceByName(FixedStrings::GetSingleton().specialIdleAreaEffect);
                    if (sequence) {
                        for (std::uint32_t i = 0; i < manager->sequenceArray.freeIndex; ++i) {
                            NiControllerSequence* const other = manager->sequenceArray.data[i];
                            if (_stricmp(other->name.data, g_text209a6c0) != 0) {
                                other->Deactivate(0.0f, false);
                            }
                        }
                        sequence->Activate(0, false, 1.0f, 0.0f, nullptr, false);
                        sequence->offset = -FLT_MAX;
                        manager->flags |= NiTimeController::kActive;
                    }
                    break;
                }
            }
        }
        a_thisObj->SetAltered(true);
    }
    return true;
}
