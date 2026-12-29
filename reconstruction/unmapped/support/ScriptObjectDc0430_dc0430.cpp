// Source exposure: mixed (pinned image listing and CommonLibSSE-NG declarations and CrashLogger PDB names through GASValue.h).
// Code origin: reconstruction from the pinned image. Value tags and assignment follow unmapped/support/FreeFunction_d2e430.cpp and FreeFunction_d0d660.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SetInteger follows the numeric assignment in unmapped/support/FreeFunction_d2e430.cpp (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc0430 ScriptObjectDc0430::GetMember
// CI hash: 0xdc0430 ?GetMember@ScriptObjectDc0430@@QEAA_NPEAUEnvDc0430@@AEBUNameDc0430@@PEAUValueDc0430@@@Z
#include "ScriptObjectDc0430_dc0430.h"

// Resolve built-in callbacks, supplying numeric defaults before the ordinary property lookup.
bool ScriptObjectDc0430::GetMember(EnvDc0430* env, const NameDc0430& key, ValueDc0430* out)
{
    auto* global = env->context.global;
    if (global->mode == 1) {
        auto* node = key.node;
        if (node == global->names[0].node) {
            out->SetFunction(function);
            return true;
        }
        if (node == global->names[1].node) {
            out->SetInteger(1);
        } else if (node == global->names[2].node) {
            out->SetNumber(2.0);
        } else if (node == global->names[3].node) {
            out->SetNumber(3.0);
        } else if (node == global->names[4].node) {
            out->SetNumber(0.0);
        } else if (node == global->names[5].node) {
            out->SetNumber(1.0);
        } else if (node == global->names[6].node) {
            out->SetNumber(2.0);
        } else {
            auto* text = node->text;
            if (!CompareDc0430(text, g_keyADc0430)) {
                *out = ValueDc0430(&env->context, CallbackDc0820);
                return true;
            }
            if (!CompareDc0430(text, g_keyBDc0430)) {
                *out = ValueDc0430(&env->context, CallbackDc06b0);
                return true;
            }
            if (!CompareDc0430(text, g_keyCDc0430)) {
                *out = ValueDc0430(&env->context, CallbackDc0370);
                return true;
            }
        }
    }
    return GetBaseMemberDc0430(this, env, key, out);
}
